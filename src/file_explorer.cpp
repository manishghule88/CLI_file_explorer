#include <iostream>
#include <filesystem>

#include "file_explorer.h"

using namespace std;

CliFileExplorer::
CliFileExplorer() {
    // Nothing to do yet
}

void CliFileExplorer::
start() {
    showCommandMenu();
}

void CliFileExplorer::
showCommandMenu() {
    std::string commands;

    while ( true ) {

        std::cout << "Enter Command that you want to perform:\n";
        std::cin >> commands;

        if ( commands == "ls" ) {
            showFiles();
        }
    }
}

void CliFileExplorer::
showFiles() {


}