#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    int rollNumber;
    int age;
    float marks;

public:

    // Default Constructor
    Student()
    {
        name = "";
        rollNumber = 0;
        age = 0;
        marks = 0;
    }

    // Parameterized Constructor
    Student(string n, int r, int a, float m)
    {
        name = n;
        rollNumber = r;
        age = a;
        marks = m;
    }

    // Input Student Details
    void setDetails()
    {
        cout << "Enter Student Name: ";
        getline(cin >> ws, name);

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    // Set Roll Number
    void setRollNumber(int r)
    {
        rollNumber = r;
    }

    // Return Roll Number
    int getRollNumber()
    {
        return rollNumber;
    }

    // Display Student Details
    void displayDetails()
    {
        cout << "\nStudent Name: " << name;
        cout << "\nRoll Number: " << rollNumber;
        cout << "\nAge: " << age;
        cout << "\nMarks: " << marks << endl;
    }
};

int main()
{
    Student students[100];

    int count = 0;
    int choice;

    do
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Search Student";
        cout << "\n4. Update Student";
        cout << "\n5. Delete Student";
        cout << "\n0. Exit";

        cout << "\n\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
            // ADD STUDENT
            case 1:
            {
                if (count < 100)
                {
                    int newRoll;
                    bool duplicate = false;

                    cout << "\nEnter Roll Number: ";
                    cin >> newRoll;

                    // Check Duplicate Roll Number
                    for (int i = 0; i < count; i++)
                    {
                        if (students[i].getRollNumber() == newRoll)
                        {
                            duplicate = true;
                            break;
                        }
                    }

                    if (duplicate == true)
                    {
                        cout << "\nThis Roll Number Already Exists!";
                    }
                    else
                    {
                        students[count].setRollNumber(newRoll);
                        students[count].setDetails();

                        count++;

                        cout << "\nStudent Added Successfully!";
                    }
                }
                else
                {
                    cout << "\nStudent Limit Reached!";
                }

                break;
            }

            // DISPLAY STUDENTS
            case 2:
            {
                if (count == 0)
                {
                    cout << "\nNo Student Records Found!";
                }
                else
                {
                    for (int i = 0; i < count; i++)
                    {
                        cout << "\n===== Student "
                             << i + 1 << " =====";

                        students[i].displayDetails();
                    }
                }

                break;
            }

            // SEARCH STUDENT
            case 3:
            {
                int searchRoll;
                bool found = false;

                cout << "\nEnter Roll Number to Search: ";
                cin >> searchRoll;

                for (int i = 0; i < count; i++)
                {
                    if (students[i].getRollNumber() == searchRoll)
                    {
                        students[i].displayDetails();
                        found = true;
                        break;
                    }
                }

                if (found == false)
                {
                    cout << "\nStudent Not Found!";
                }

                break;
            }

            // UPDATE STUDENT
            case 4:
            {
                int updateRoll;
                int newRoll;
                bool found = false;
                bool duplicate = false;

                cout << "\nEnter Roll Number to Update: ";
                cin >> updateRoll;

                for (int i = 0; i < count; i++)
                {
                    if (students[i].getRollNumber() == updateRoll)
                    {
                        found = true;

                        cout << "\nEnter New Roll Number: ";
                        cin >> newRoll;

                        // Check Duplicate Roll Number
                        for (int j = 0; j < count; j++)
                        {
                            if (i != j &&
                                students[j].getRollNumber() == newRoll)
                            {
                                duplicate = true;
                                break;
                            }
                        }

                        if (duplicate == true)
                        {
                            cout << "\nThis Roll Number Already Exists!";
                        }
                        else
                        {
                            students[i].setRollNumber(newRoll);
                            students[i].setDetails();

                            cout << "\nStudent Updated Successfully!";
                        }

                        break;
                    }
                }

                if (found == false)
                {
                    cout << "\nStudent Not Found!";
                }

                break;
            }

            // DELETE STUDENT
            case 5:
            {
                int deleteRoll;
                bool found = false;

                cout << "\nEnter Roll Number to Delete: ";
                cin >> deleteRoll;

                for (int i = 0; i < count; i++)
                {
                    if (students[i].getRollNumber() == deleteRoll)
                    {
                        for (int j = i; j < count - 1; j++)
                        {
                            students[j] = students[j + 1];
                        }

                        count--;
                        found = true;

                        cout << "\nStudent Deleted Successfully!";
                        break;
                    }
                }

                if (found == false)
                {
                    cout << "\nStudent Not Found!";
                }

                break;
            }

            // EXIT
            case 0:
            {
                cout << "\nThank You!";
                break;
            }

            default:
            {
                cout << "\nInvalid Choice!";
            }
        }

    } while (choice != 0);

    return 0;
}

