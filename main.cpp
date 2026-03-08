
/*
 File Name: ch3ex17.cpp
 Date: March 2026
 Programmer: Weslee Smith
Requirements:
Write a program that can be used as a math tutor for a young student.
The program should display two random numbers to be added, such as  247 +129.
The program should then pause while the student works on the problem.
When the  student is ready to check the answer,
he or she can press a key and the program will display
the correct solution:  247  + 129  376

1. Set-up Program
 a. Include statement for library.
 b. add "using namespace" statement

2. Randomize numbers
 a. Random two sets of numbers to add.
 b. Pause to allow the student to work on equation.

3. Display Result.
 a. Display the result.
 b.Pause after displayed result
 c. create a loop
 */

#include <iostream>
#include <iomanip>
#include <random>

using namespace std;

void myFunction() {
 cout << "Function executed once." << endl;
}


int main() {
 random_device rd;
 uniform_int_distribution<int> ud(1, 1000);
 const int N = 10000;
 int sum1, sum2;

 for (int i = 0; i < 5; i++) {

  sum1 = ud(rd);
  sum2 = ud(rd);
  cout <<setw(8) <<right  << sum1 << endl;
  cout << setw(5)<< right  << "+ " << sum2 << endl;
  cin.get();
  cout << setw(8)<< right << sum1 + sum2 << endl;
  cin.get();
 }

}

