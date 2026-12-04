#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main()
{
    string choice;
    string text;
    fstream file;

    cout << "1. Create file\n"
         << "2. Update file\n"
         << "3. Read file\n"
         << "Enter your choice: ";

    if (!getline(cin, choice))
        return 1;

    if (choice == "1" || choice == "2")
    {
        cout << "Enter text: ";

        if (!getline(cin, text))
            return 1;

        if (choice == "1")
            file.open("document.txt", ios::out | ios::trunc);
        else
            file.open("document.txt", ios::out | ios::app);
    }
    else if (choice == "3")
    {
        file.open("document.txt", ios::in);
    }
    else
    {
        cout << "Invalid choice.\n";
        return 0;
    }

    if (!file)
    {
        cout << "Could not open the file.\n";
        return 1;
    }

    if (choice == "3")
    {
        while (getline(file, text))
            cout << text << '\n';

        if (!file.eof())
        {
            cout << "An error occurred while reading the file.\n";
            return 1;
        }
    }
    else
    {
        file << text << '\n';
        file.close();

        if (file)
            cout << "Text saved successfully.\n";
        else
            cout << "Could not save the text.\n";
    }

    return 0;
}
