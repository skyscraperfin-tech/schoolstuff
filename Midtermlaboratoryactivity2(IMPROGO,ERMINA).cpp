#include <iostream>

using namespace std;

int main()
{
    float gpa;
    float creditHours;
    float extraCurInv;

    cout << "Enter your Gpa: ";
    cin >> gpa;
    cout << "Enter Credit hours: ";
    cin >> creditHours;
    cout << "Entered extracurricular activities: ";
    cin >> extraCurInv;

    //university scholarship
    if (gpa <= 1.25) {
        cout<<"Qualified for Aaron and JM University Scholarship (Auto-qualified due to GPA being less than 1.25)."<<"\n";
        // if user input gpat is atleast equal to 1.25

    } else if (gpa<=1.5 && creditHours >=40) {
        // if user input gpa is 2.0 or lower and credit hours atleast 30 and atleast two extra curricular activity 
        cout<<"Qualified for Aaron and JM University Scholarship."<<"\n";
        
    }

    // college scholarship
    if (gpa <= 2.0 && creditHours >= 30 && extraCurInv >= 2) {
        // if user input gpa is 2.0 or lower and credit hours atleast 30 and atleast two extra curricular activity 
        cout << "Qualified for Aaron and JM College Scholarship.""\n";;
       
    }

    // leadership scholarship
    if (gpa > 2.5) {   
        cout<<"Student is not qualified for any scholarship (GPA too high).";
        // if user input is greater than 2.5 they wont be qualified for a scholarship
    } else {
        
        if (gpa <= 2.5 && creditHours >= 20 && extraCurInv >= 1) {  
            // if user input gpa is 2.5 or lower and credit hours atleast 20 and atleast one extra curricular activity 
            cout<<"Qualified for Aaron and JM Leadership Scholarship. "<<"\n";
           
        }   
       
    }
}