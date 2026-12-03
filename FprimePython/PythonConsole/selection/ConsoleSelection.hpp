// ======================================================================
// \title config/ConsoleSelection.hpp
// \brief selection of FprimePython::Console::PythonConsole as the Os::Console implementation
//
// Supplied as one of the CONFIGURATION_HEADERS of the implementation module: the build system places this file at
// config/ConsoleSelection.hpp when that implementation is chosen (CHOOSES_IMPLEMENTATIONS in register_fprime_config).
// Os/Console.hpp then defines Os::Console as Os::ConsoleCommon<Os::Selected::Console>.
// ======================================================================
#ifndef CONFIG_CONSOLESELECTION_HPP
#define CONFIG_CONSOLESELECTION_HPP

#include <FprimePython/PythonConsole/Console.hpp>

namespace Os {
namespace Selected {
using Console = FprimePython::Console::PythonConsole;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_CONSOLESELECTION_HPP
