#include <fstream>
#include <iostream>
#include <string>

using namespace std;

void addEmployee()
{
    string id, name, department, designation;

    cout << "Enter employee ID: ";
    if (!getline(cin, id)) return;

    cout << "Enter full name: ";
    if (!getline(cin, name)) return;

    cout << "Enter department: ";
    if (!getline(cin, department)) return;

    cout << "Enter designation: ";
    if (!getline(cin, designation)) return;

    ofstream file("employee_details.txt", ios::app);

    if (!file)
    {
        cout << "Could not open the file for writing.\n";
        return;
    }

    file << id << " | " << name << " | "
         << department << " | " << designation << '\n';

    file.close();

    if (file)
        cout << "Employee record saved.\n";
    else
        cout << "Could not save the record.\n";
}

void displayEmployees()
{
    ifstream file("employee_details.txt");

    if (!file)
    {
        cout << "Could not open the employee file. Add a record first.\n";
        return;
    }

    cout << "\nID | Name | Department | Designation\n";

    string line;
    while (getline(file, line))
    {
        cout << line << '\n';
    }
}

int main()
{
    string choice;

    while (true)
    {
        cout << "\n1. Add employee\n"
             << "2. Display employees\n"
             << "3. Exit\n"
             << "Enter your choice: ";

        if (!getline(cin, choice) || choice == "3")
            break;

        if (choice == "1")
            addEmployee();
        else if (choice == "2")
            displayEmployees();
        else
            cout << "Please enter 1, 2, or 3.\n";
    }

    return 0;
}
