// Name: Abigail Gessesse
// Description: Employee Salary/income updates
// Date: February 26, 2026

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

int main() {

    ifstream inFile;
    ofstream outFile;

    inFile.open("employeeSalary.txt");
    outFile.open("employeeOutput.txt");

    if (!inFile) {
        cout << "Error opening input file." << endl;
        return 1;
    }

    string lastName, firstName;
    double salary;
    double percentIncrease;

    double totalUpdatedSalary = 0;

    outFile << fixed << setprecision(2);

    // read until end of file
    while (inFile >> lastName >> firstName >> salary >> percentIncrease) {

        double updatedSalary =
            salary + salary * (percentIncrease / 100.0);

        outFile << firstName << " "
                << lastName << " "
                << updatedSalary << endl;

        totalUpdatedSalary += updatedSalary;
    }

    outFile << "Total updated salaries: "
            << totalUpdatedSalary << endl;

    inFile.close();
    outFile.close();

    return 0;
}