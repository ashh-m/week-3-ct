/*
 * Name: Ashley Miltenberger
 *
 * Assignment: CT - Module 3
 *
 * Date: March 14th 2026
 */
 #include <iostream>
 using namespace std;

 int main() {
     int num1, num2, num3;

     cout << "--- C++ Dynamic Memory Demonstration ---" << endl << endl;

     cout << "Enter first integer: ";
     cin >> num1;

     cout << "Enter second integer: ";
     cin >> num2;

     cout << "Enter third integer: ";
     cin >> num3;

     // Dynamic memory allocation
     int* ptr1 = new int;
     int* ptr2 = new int;
     int* ptr3 = new int;

     // Store values in dynamically allocated memory
     *ptr1 = num1;
     *ptr2 = num2;
     *ptr3 = num3;

     cout << "\n--- Variable Contents ---" << endl;
     cout << "num1 = " << num1 << endl;
     cout << "num2 = " << num2 << endl;
     cout << "num3 = " << num3 << endl;

     cout << "\n--- Pointer Information ---" << endl;

     cout << "ptr1 address: " << ptr1 << endl;
     cout << "Value at *ptr1: " << *ptr1 << endl << endl;

     cout << "ptr2 address: " << ptr2 << endl;
     cout << "Value at *ptr2: " << *ptr2 << endl << endl;

     cout << "ptr3 address: " << ptr3 << endl;
     cout << "Value at *ptr3: " << *ptr3 << endl << endl;

     // Deallocate memory
     delete ptr1;
     delete ptr2;
     delete ptr3;

     ptr1 = nullptr;
     ptr2 = nullptr;
     ptr3 = nullptr;

     cout << "Memory successfully deallocated using delete operator." << endl;
     cout << "Program completed successfully!" << endl;

     return 0;
 }
   
