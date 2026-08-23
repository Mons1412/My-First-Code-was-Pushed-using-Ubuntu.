#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::cout << "==============================\n";
    std::cout << "       C++ SYSTEM MONITOR\n";
    std::cout << "==============================\n\n";

    std::cout << "OS       : Linux\n";

    std::ifstream cpuinfo("/proc/cpuinfo");

    std::string line;

    while (std::getline(cpuinfo, line)) {
        if (line.find("model name") != std::string::npos) {
            std::cout << "CPU      : "
                      << line.substr(line.find(":") + 2)
                      << "\n";
            break;
        }
    }

    return 0;
}