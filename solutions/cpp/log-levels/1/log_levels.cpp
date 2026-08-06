#include <string>

namespace log_line {
std::string message(std::string line) {
    
    return line.substr(line.find("]")+3);
}

std::string log_level(std::string line) {
    return line.substr(1,line.find("]")-1-line.find("["));
    // return the log level
}

std::string reformat(std::string line) {
    return line.substr(line.find("]")+3) + " (" + line.substr(1,line.find("]")-1-line.find("[")) + ")";
    // return the reformatted message
}
}  // namespace log_line
