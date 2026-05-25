#include <iostream>
#include <string>

using namespace std;

struct Student
{
    int id;
    string name;
    int age;
    string course;
};

Student s[100];
int total = 0;

void addStudent()
{
    cout << "Enter ID: ";
    cin >> s[total].id;

    cout << "Enter Name: ";
    cin >> s[total].name;

    cout << "Enter Age: ";
    cin >> s[total].age;

    cout << "Enter Course: ";
    cin >> s[total].course;

    total++;

    cout << "Student Added" << endl;
}

void displayStudents()
{
    if(total == 0)
    {
        cout << "No Students Found" << endl;
        return;
    }

    for(int i = 0; i < total; i++)
    {
        cout << "\nID: " << s[i].id << endl;
        cout << "Name: " << s[i].name << endl;
        cout << "Age: " << s[i].age << endl;
        cout << "Course: " << s[i].course << endl;
    }
}

int main()
{
    int choice;

    do
    {
        cout << "\n1. Add Student" << endl;
        cout << "2. Display Students" << endl;
        cout << "3. Exit" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        if(choice == 1)
        {
            addStudent();
        }

        else if(choice == 2)
        {
            displayStudents();
        }

    } while(choice != 3);

    return 0;
}