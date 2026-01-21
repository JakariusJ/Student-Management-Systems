#include <iostream>
using namespace std;

int total(int marks[], int students);
double aver(int marks[], int students);
void display(int marks[], int students);
void input_marks(int marks[], int students);
int highest(int marks[], int students);
int passed(int marks[], int students);

int main()
{
    const int students = 5;
    int marks[students];
    int menu = 0;

    input_marks(marks, students);

    do
    {
        cout << "\n\n========== Student Marks Menu ==========\n";
        cout << "1. Display all marks\n";
        cout << "2. Find total marks\n";
        cout << "3. Find average marks\n";
        cout << "4. Count passed students (pass mark = 40)\n";
        cout << "5. Find highest mark\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> menu;
        cout << endl;

        switch (menu)
        {
        case 1:
            display(marks, students);
            break;

        case 2:
            cout << "\nTotal marks: " << total(marks, students);
            break;

        case 3:
            cout << "\nAverage marks: " << aver(marks, students);
            break;

        case 4:
            cout << "\nPassed students: " << passed(marks, students);
            break;

        case 5:
            cout << "\nHighest mark: " << highest(marks, students);
            break;

        case 6:
            cout << "Exiting... Goodbye!";
            break;

        default:
            cout << "Invalid choice!";
            break;
        }
    } while (menu != 6);

    return 0;
}

void input_marks(int marks[], int students)
{
    cout << "Enter marks for " << students << " students: \n";

    for (int index = 0; index < students; index++)
    {
        cout << "Student " << (index + 1) << " marks: ";
        cin >> marks[index];
    }
}

void display(int marks[], int students)
{
    cout << "\nMarks of all students: ";

    for (int index = 0; index < students; index++)
    {
        cout << marks[index] << " ";
    }
}

int total(int marks[], int students)
{
    int sum = 0;

    for (int index = 0; index < students; index++)
    {
        sum += marks[index];
    }

    return sum;
}

double aver(int marks[], int students)
{
    double sum = total(marks, students);

    double average = sum / students;

    return average;
}

int passed(int marks[], int students)
{
    int pass = 0;

    for (int index = 0; index < students; index++)
    {
        if (marks[index] >= 40)
        {
            pass++;
        }
    }

    return pass;
}

int highest(int marks[], int students)
{
    int high = marks[0];

    for (int index = 1; index < students; index++)
    {
        if (high < marks[index])
        {
            high = marks[index];
        }
    }

    return high;
}
