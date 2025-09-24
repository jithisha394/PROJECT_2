#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
double gradeToPoint(string grade)
{
if(grade=="A" || grade=="a")
return 4.0;
else if(grade=="B" || grade=="b")
return 3.0;
else if(grade=="C" || grade=="c")
return 2.0;
else if(grade=="D" || grade=="d")
return 1.0;
else if(grade=="F" || grade=="f")
return 0.0;
else return -1;
}
int main()
{
int n;
cout<<"Enter number of courses:";
cin>>n;
double totalCredits =0,totalGradePoints =0;
string grade;
double creditHours;
cout<<"\nEnter course details:\n";
for(int i=1; i<=n;i++)
{
cout<<"\nCourse" <<i<<":\n";
cout<<"Grade (A,B,C,D,F):";
cin>>grade;
cout<<"Credit Hours:";
cin>>creditHours;
double points = gradeToPoint(grade);
if(points == -1)
{
cout<<"Invalid grade entered! Try again.\n";
i--;
continue;
}
totalCredits += creditHours;
totalGradePoints += points * creditHours;
cout<<"Recorded: Grade"<<grade<<" | Credit "<<creditHours
<<" | Points Earned "<<(points * creditHours)<<endl;
}
double gpa =totalGradePoints / totalCredits;
cout<< fixed << setprecision(2);
cout<<"\n====================================\n";
cout<<"Total Credits: " <<totalCredits <<endl;
cout<<"Total Grade Points: " <<totalGradePoints <<endl;
cout<<"Your GPA / CGPA is: " <<gpa <<endl;
cout<<"====================================\n";
return 0;
}