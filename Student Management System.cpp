#include <iostream>
#include <string>
using namespace std;

struct stStudent
{
    int ID;
    string Name;
    int Age;
    double Grade;
};

void ReadStudent(stStudent& Student)
{
    cout << "Enter Student ID: ";
    cin >> Student.ID;

    cin.ignore(1, '\n');

    cout << "Enter Student Name: ";
    getline(cin, Student.Name);

    cout << "Enter Student Age: ";
    cin >> Student.Age;

    cout << "Enter Student Grade: ";
    cin >> Student.Grade;
}

void PrintStudent(stStudent Student)
{
    cout << "=========================\n";
    cout << "Student ID    : " << Student.ID << endl;
    cout << "Student Name  : " << Student.Name << endl;
    cout << "Student Age   : " << Student.Age << endl;
    cout << "Student Grade : " << Student.Grade << endl;
    cout << "=========================\n";
}

int main()
{
    stStudent Students[3];

    for (int i = 0; i < 3; i++)
    {
        cout << "Enter Data For Student " << i + 1 << endl;
        ReadStudent(Students[i]);
        cout << endl;
    }

    cout << "\nStudents Information:\n";

    for (int i = 0; i < 3; i++)
    {
        PrintStudent(Students[i]);
    }

    return 0;
}