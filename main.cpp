#include <iostream>
using namespace std;

// Global variables
int m1, m2, m3, m4, m5;
int failed;

// Function to accept and validate marks
void acceptMarks()
{
    failed = 0;

    cout << "Enter marks in five subjects: ";
    cout<<"Maths: ";
    cin >> m1 ;
    cout<<"Physic: ";
    cin>> m2 ;
    cout<<"Chemistry: ";
    cin>>m3;
    cout<<"English: ";
    cin>>m4;
    cout<<"Computer: ";
    cin>> m5;

    while(m1 < 0 || m1 > 100)
    {
        cout << "Invalid Maths marks. Re-enter: ";
        cin >> m1;
    }

    while(m2 < 0 || m2 > 100)
    {
        cout << "Invalid Physics marks. Re-enter: ";
        cin >> m2;
    }

    while(m3 < 0 || m3 > 100)
    {
        cout << "Invalid Chemistry marks. Re-enter: ";
        cin >> m3;
    }

    while(m4 < 0 || m4 > 100)
    {
        cout << "Invalid English marks. Re-enter: ";
        cin >> m4;
    }

    while(m5 < 0 || m5 > 100)
    {
        cout << "Invalid Computer marks. Re-enter: ";
        cin >> m5;
    }

    if(m1 < 35 || m2 < 35 || m3 < 35 ||
       m4 < 35 || m5 < 35)
    {
        failed = 1;
    }
}

// Function to calculate total
int calculateTotal()
{
    return m1 + m2 + m3 + m4 + m5;
}

// Function to calculate average
float calculateAverage(int total)
{
    return total / 5.0;
}

int main()
{
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    while(n <= 0)
    {
        cout << "Enter a valid number: ";
        cin >> n;
    }

    int total;
    int highest = -1, second = -1;
    int highestID = 0, secondID = 0;

    int classTotal = 0;
    int failedCount = 0;
    int passedCount = 0;

    int s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0;

    // FIRST PASS
    for(int i = 1; i <= n; i++)
    {
        cout << "\nStudent " << i << endl;

        acceptMarks();

        total = calculateTotal();

        float average = calculateAverage(total);

        cout << "Total: " << total;
        cout << "\nAverage: " << average << endl;

        classTotal +=  total;

        s1 +=  m1;
        s2 +=  m2;
        s3 +=  m3;
        s4 +=  m4;
        s5 +=  m5;

        if(failed == 1)
        {
            failedCount++;
            cout << "Result: Failed\n";
        }
        else
        {
            passedCount++;
            cout << "Result: Passed\n";
        }

        // Highest and second highest
        if(total > highest)
        {
            second = highest;
            secondID = highestID;

            highest = total;
            highestID = i;
        }
        else if(total > second)
        {
            second = total;
            secondID = i;
        }
    }

    // CLASS AVERAGE
    float classAverage = classTotal / (n * 5.0);

    cout << "\n========== CLASS ANALYSIS ==========\n";

    cout << "\nClass Average: " << classAverage;

    cout << "\nHighest Student: " << highestID;
    cout << "\nHighest Total: " << highest;

    if(n >= 2)
    {
        cout << "\nSecond Highest Student: " << secondID;
        cout << "\nSecond Highest Total: " << second;
    }

    cout << "\nFailed Students: " << failedCount;

    float passPercentage = (passedCount * 100.0) / n;

    cout << "\nPass Percentage: " << passPercentage << "%";

    // SUBJECT AVERAGES

    float a1 = s1 / (float)n;
    float a2 = s2 / (float)n;
    float a3 = s3 / (float)n;
    float a4 = s4 / (float)n;
    float a5 = s5 / (float)n;

    cout << "\n\nSubject Averages:";

    cout << "\nMaths: " << a1;
    cout << "\nPhysics: " << a2;
    cout << "\nChemistry: " << a3;
    cout << "\nEnglish: " << a4;
    cout << "\nComputer: " << a5;

    float maxAverage = a1;
    int subject = 1;

    if(a2 > maxAverage)
    {
        maxAverage = a2;
        subject = 2;
    }

    if(a3 > maxAverage)
    {
        maxAverage = a3;
        subject = 3;
    }

    if(a4 > maxAverage)
    {
        maxAverage = a4;
        subject = 4;
    }

    if(a5 > maxAverage)
    {
        maxAverage = a5;
        subject = 5;
    }

    cout << "\nHighest Class Average Subject: ";

    if(subject == 1)
        cout << "Maths";

    else if(subject == 2)
        cout << "Physics";

    else if(subject == 3)
        cout << "Chemistry";

    else if(subject == 4)
        cout << "English";

    else
        cout << "Computer";


    // SECOND PASS
    // Marks must be entered again.

    cout << "\n\nStudents Above Class Average:\n";

    for(int i = 1; i <= n; i++)
    {
        cout << "\nRe-enter marks of Student " << i << endl;

        acceptMarks();

        total = calculateTotal();

        float average = calculateAverage(total);

        if(average > classAverage)
        {
            cout << "Student " << i;
            cout << " Average: " << average << endl;
        }
    }

    return 0;
}