#include <iostream>
#include <string>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

struct Student {
    string name;
    Date birthDate;
};

int main() {
    Student student;

    cout << "Enter name: ";
    getline(cin, student.name);

    cout << "Enter day: ";
    cin >> student.birthDate.day;

    cout << "Enter month: ";
    cin >> student.birthDate.month;

    cout << "Enter year: ";
    cin >> student.birthDate.year;

    cout << "\n" << student.name << " was born on "
        << student.birthDate.day << "."
        << (student.birthDate.month < 10 ? "0" : "") << student.birthDate.month << "."
        << student.birthDate.year << endl;

    return 0;
}