#include <iostream>
#include <Windows.h>
#include <cstdlib>
#include <string>
#include <sstream>

int main()
{
    system("chcp 1251 > nul");
    std::cout << "Luna Installer" << std::endl;
    std::cout << "Select application numbers (space or comma separated):" << std::endl;
    std::cout << "1) VS Code\n2) Visual Studio\n3) WSL\n4) Discord\n5) Telegram\n6) Steam\n7) LM Studio\n8) Nvidia\n9) AMD" << std::endl;
    std::cout << ": " << std::endl;
    std::string input;
    std::getline(std::cin, input);

    std::stringstream ss(input);
    int choice;
    
    while (ss >> choice) {
        switch(choice)
        {
            case 1:
                std::cout << "Installing VS Code..." << std::endl;
                system("winget install Microsoft.VisualStudioCode --accept-package-agreements");
                break;
            case 2:
                std::cout << "Installing Visual Studio..." << std::endl;
                system("winget install Microsoft.VisualStudio.Community --accept-package-agreements");
                break;
            case 3:
                std::cout << "Installing WSL..." << std::endl;
                system("wsl --install --no-launch");
                break;
            case 4:
                std::cout << "Installing Discord..." << std::endl;
                system("winget install Discord.Discord --accept-package-agreements");
                break;
            case 5:
                std::cout << "Installing Telegram..." << std::endl;
                system("winget install Telegram.TelegramDesktop --accept-package-agreements");
                break;
            case 6:
                std::cout << "Installing Steam..." << std::endl;
                system("winget install Valve.Steam --accept-package-agreements");
                break;
            case 7:
                std::cout << "Installing LM Studio..." << std::endl;
                system("winget install LMStudio.LMStudio --accept-package-agreements");
                break;
            case 8:
                system("start https://www.nvidia.com/download/index.aspx");
                break;
            case 9:
                system("start https://www.amd.com/en/support/download/drivers.html");
                break;
            default:
                std::cout << "Unknown option: " << choice << std::endl;
                break;
        }

        while (ss.peek() == ',' || ss.peek() == ' ') {
            ss.ignore();
        }
    }

    system("cls");
    std::cout << "Install Finished!" << std::endl;
    std::cout << "Restart your pc? (yes/no): ";
    
    std::string answer;
    std::cin >> answer;

    if (answer == "yes" || answer == "Yes" || answer == "y")
    {
        system("shutdown /r /t 5");
    }

    return 0;
}