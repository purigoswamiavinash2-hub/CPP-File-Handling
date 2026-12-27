#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout;

    // Open file for writing
    fout.open("student.txt");

    fout << "Name: Avinash" << endl;
    fout << "Branch: CSE" << endl;
    fout << "Semester: 3rd" << endl;

    fout.close();

    cout << "Data written successfully!" << endl;

    // Open file for reading
    ifstream fin;
    fin.open("student.txt");

    string line;

    cout << "\nReading data from file:\n";

    while (getline(fin, line))
    {
        cout << line << endl;
    }

    fin.close();

    return 0;
}