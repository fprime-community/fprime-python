# Setup the pybind11 library so that we may use it
register_fprime_library(
        FprimePython_PythonConsole_lib
    SOURCES
        "${CMAKE_CURRENT_LIST_DIR}/Console.cpp"
    HEADERS
        "${CMAKE_CURRENT_LIST_DIR}/Console.hpp"
    DEPENDS
        Fw_Types
        Fw_Time
)
# Choosing the implementation places selection/ConsoleSelection.hpp at config/ConsoleSelection.hpp, which selects
# FprimePython::Console::PythonConsole as Os::Console at compile time
register_fprime_implementation(
    FprimePython_PythonConsole
  IMPLEMENTS
    Os_Console
  INTERFACE
  CONFIGURATION_HEADERS
    "${CMAKE_CURRENT_LIST_DIR}/selection/ConsoleSelection.hpp"
)
# Os_Console instantiates Os::ConsoleCommon on the implementation: link the whole implementation as nothing earlier in
# the link order references it
target_link_libraries(FprimePython_PythonConsole INTERFACE
    "$<LINK_LIBRARY:WHOLE_ARCHIVE,FprimePython_PythonConsole_lib>")
