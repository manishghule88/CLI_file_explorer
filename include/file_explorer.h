#ifndef FILE_EXPLORER_H
#define FILE_EXPLORER_H

#include <fstream>

class CliFileExplorer {

    public:
        CliFileExplorer();
        void start();

    private:
    std::string mDefaultPath = "D:/CLI_file_explorer";

    void showCommandMenu();
    void showFiles();
};

#endif