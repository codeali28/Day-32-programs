// Constructor overloading example
#include<iostream>
using namespace std;

class Student
{
public:
    string name;
    int marks;

    // Default constructor
    Student()
    {
        name = "Ali";
        marks = 0;
    }

    // Parameterized constructor
    Student(string n, int m)
    {
        name = n;
        marks = m;
    }

    void show()
    {
        cout<<name<<" "<<marks<<endl;
    }
};

int main()
{
    Student s1;          // default
    Student s2("Sara",90); // parameterized

    s1.show();
    s2.show();

    return 0;
}