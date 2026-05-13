#include <iostream>
#include <iomanip>
using namespace std;

// --------------------------------------------------
// Function to convert grade into grade points
// --------------------------------------------------

float getGradePoint(string grade)
{
    if (grade == "A")
        return 4.0;

    else if (grade == "A-")
        return 3.7;

    else if (grade == "B+")
        return 3.3;

    else if (grade == "B")
        return 3.0;

    else if (grade == "B-")
        return 2.7;

    else if (grade == "C+")
        return 2.3;

    else if (grade == "C")
        return 2.0;

    else if (grade == "D")
        return 1.0;

    else
        return 0.0; // For F or invalid grades
}

// --------------------------------------------------
// Main Function
// --------------------------------------------------

int main()
{
    int numCourses;

    cout << "=====================================\n";
    cout << "        CGPA CALCULATOR SYSTEM       \n";
    cout << "=====================================\n\n";

    // Taking number of courses
    cout << "Enter number of courses: ";
    cin >> numCourses;

    // Arrays
    string courseNames[50];
    string grades[50];
    int creditHours[50];

    float totalGradePoints = 0;
    int totalCredits = 0;

    // ------------------------------------------
    // Input Course Details
    // ------------------------------------------

    for (int i = 0; i < numCourses; i++)
    {
        cout << "\n----------------------------------\n";
        cout << "Course " << i + 1 << endl;
        cout << "----------------------------------\n";

        cout << "Enter course name: ";
        cin >> courseNames[i];

        cout << "Enter grade (A, A-, B+, B, B-, C+, C, D, F): ";
        cin >> grades[i];

        cout << "Enter credit hours: ";
        cin >> creditHours[i];

        // Convert grade into grade points
        float gradePoint = getGradePoint(grades[i]);

        // Formula
        totalGradePoints = totalGradePoints + (gradePoint * creditHours[i]);

        totalCredits = totalCredits + creditHours[i];
    }

    // ------------------------------------------
    // Calculate CGPA
    // ------------------------------------------

    float cgpa = totalGradePoints / totalCredits;

    // ------------------------------------------
    // Display Result
    // ------------------------------------------

    cout << "\n\n=====================================\n";
    cout << "            RESULT SUMMARY           \n";
    cout << "=====================================\n";

    cout << left << setw(15) << "Course"
         << setw(10) << "Grade"
         << setw(10) << "Credits" << endl;

    cout << "-------------------------------------\n";

    for (int i = 0; i < numCourses; i++)
    {
        cout << left << setw(15) << courseNames[i]
             << setw(10) << grades[i]
             << setw(10) << creditHours[i] << endl;
    }

    cout << "-------------------------------------\n";

    cout << "\nTotal Credit Hours : " << totalCredits << endl;
    cout << "Final CGPA         : " << fixed << setprecision(2) << cgpa << endl;

    cout << "\n=====================================\n";
    cout << "   THANK YOU FOR USING THE SYSTEM    \n";
    cout << "=====================================\n";

    return 0;
}