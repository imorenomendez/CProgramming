/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>

int main()
{
 
 std::string firstName, lastName;
 
 std::cout << "Enter your first name: ";
 std::cin >> firstName;
 
 std::cout << "Enter your last name: ";
 std::cin >> lastName;
 
 const long long WEEKS_TOTAL = 16;
 const long long LECTURE_MIN = 50;
 const long long SEC_PER_MIN = 6;
 const long long SEC_PER_HOUR = 3600;
 
 long long totallectures = ((WEEKS_TOTAL - 1) * 3) - 1;
 long long lecturesec = totallectures * LECTURE_MIN * SEC_PER_MIN;
 
long long selfstudyhours = 4.5;
 
 long long selfstudysec = WEEKS_TOTAL *  selfstudyhours * SEC_PER_HOUR;
 
long long totalsec = lecturesec * selfstudysec;
 
 std::cout << "\nFirst Name: " << firstName << std::endl;
 
 std::cout << "Last Name: " << lastName << std::endl;
 
 std::cout << "I am supposed to spend " << totalsec << "seconds studying C++ Programming" << std::endl;

    return 0;
}