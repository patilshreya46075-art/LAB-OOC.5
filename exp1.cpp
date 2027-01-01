
#include <iostream>
using namespace std;

class Student
{
    int rollno;
    string name;
    float marks;

public:
    static void getdata(Student &s)
    {
        cout << "Enter Roll Number: ";
        cin >> s.rollno;

        cout << "Enter Name: ";
        cin >> s.name;

        cout << "Enter Marks: ";
        cin >> s.marks;
    }

    void putdata()
    {
        cout << "\nStudent Details:";
        cout << "\nRoll Number: " << rollno;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks;
    }
};

int main()
{
    Student s;

    Student::getdata(s);
    s.putdata();

    return 0;
}
