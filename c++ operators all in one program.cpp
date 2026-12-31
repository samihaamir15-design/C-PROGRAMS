
#include <iostream>
using namespace std;

int main() {

    int a = 10, b = 3;

    // 1. ARITHMETIC OPERATORS
    cout << "Arithmetic Operators" << endl; 


    cout << "Addition: " << a + b << endl; //+ is used to add two numbers

    cout << "Subtraction: " << a - b << endl;  //- is used to subtract two numbers.

    cout << "Multiplication: " << a * b << endl;  //* is used to multiply two numbers.

    cout << "Division: " << a / b << endl;  // / is used to divide two numbers.

    cout << "Modulus: " << a % b << endl;  //% gives the remainder after division.
//Modulus % is normally used with integer operands.
//when both operands are integers, division gives an integer result (decimal part is removed).
//division by zero is not allowed.
//Arithmetic operators follow the BODMAS order of operations.

//            gives quotient.

//          % gives remainder.



    // 2. RELATIONAL OPERATORS
    cout << "\nRelational Operators" << endl;
    cout << (a == b) << endl;  //5 == 5         1
    cout << (a != b) << endl; // 5 != 3			1 
    cout << (a > b) << endl;//8 > 5				1
    cout << (a < b) << endl;//3 < 5				1
    cout << (a >= b) << endl;//5 >= 5			1
    cout << (a <= b) << endl;//3 <= 5			1
//Their result is either True (1) or False (0).
//== means equal to.
//= means assignment, not comparison.
//< means less than.
//>=means greater than or equal to.
//<= means less than or equal to.
//Relational operators are commonly used in if, while and for conditions.

//int a = 10;  // Assignment
//cout << (a == 10);  // Comparison



    // 3. LOGICAL OPERATORS
    cout << "\nLogical Operators" << endl;
    cout << (a > 5 && b < 5) << endl;// &&  AND  Both conditions must be true 
    cout << (a > 5 || b > 5) << endl;//   ||  OR | At least one condition must be true
    cout << !(a > b) << endl;// !  NOT  Changes true into false and false into true 
 //   && mens AND
 //   || meansOR
//! means NOT.
//AND returns true only when both conditions are true.
//oR returns true when at least one condition is true.
//NOT reverses the condition.
//Logical operators return 1 or 0 in these Boolean results.
//They are commonly used in if, while and for loops.



    // 4. ASSIGNMENT OPERATORS
    cout << "\nAssignment Operators" << endl;
    int x = 10;
    x += 5;
    cout << x << endl;
    x -= 3;
    cout << x << endl;
    x *= 2;
    cout << x << endl;
    x /= 4;
    cout << x << endl;
    x %= 3;
    cout << x << endl;
Assignment                              a = 5               Assign 5
+=      Add and assign                  a+= 5               a = a + 5
-=        Subtract and assign            a -= 5             a = a - 5
*=        Multiply and assign            a *= 5             a = a * 5
/=       Divide and assign                a /= 5            a = a / 5  
%= modulas and assign                      a % = 5          a = a % 5
= is used for simple assignment.
+= adds a value to the existing variable.
-= subtracts a value from the existing variable.
*= multiplies the existing value.
/= divides the existing value.
%= stores the remainder.
Assignment operators make code shorter.
The left side must be a modifiable variable.
%= is used with integer operands.



    // 5. INCREMENT AND DECREMENT
    cout << "\nIncrement and Decrement" << endl;
    int n = 5;
    cout << ++n << endl;
    cout << n++ << endl;
    cout << --n << endl;
    cout << n-- << endl;



++a      Pre-increment        First increase, then use//int a = 5;    cout << ++a;  output 6
a++         post-increment      first, use then increase//int a = 5;    cout << a++;  output 5  6
--a             Pre-decrement                First decrease, then use//int a = 5;    cout << --a;   output  4
a--               Post-decrement             first use then decrease  //int a = 5;     cout << a--;  output 5  4                           output
    
	
	
	
	
// 6. TERNARY OPERATOR
    cout << "\nTernary Operator" << endl;
    int age = 20;
    (age >= 18) ? cout << "Adult" : cout << "Minor";
    cout << endl;
condition? True : False;    where ?means true     :means false
if else                 ternary 
Multiple lines          Can be one line
Uses if and else             Uses ? and :
More flexible              Short and simple


Ternary operator is also called Conditional Operator.
It uses three operands.
It is represented by ?:.
It is a short form of if-else.
It checks a condition.
If condition is true, first expression executes.
If condition is false, second expression executes.
It can be used to find maximum and minimum values.






    // 7. BITWISE OPERATORS
    cout << "\nBitwise Operators" << endl;
    cout << (a & b) << endl;
    cout << (a | b) << endl;
    cout << (a ^ b) << endl;
    cout << (~a) << endl;
    cout << (a << 1) << endl;
    cout << (a >> 1) << endl;
    
Bitwise operators work on binary bits.
Binary numbers contain only 0 and 1.
& means Bitwise AND.
| means Bitwise OR.
^ means Bitwise XOR.
~ means Bitwise NOT.
<< means Left Shift.
>> means Right Shift.
Bitwise AND returns 1 only when both bits are 1.
XOR returns 1 when bits are different  

    int arr[3] = {10, 20, 30};
    cout << arr[0] << endl;

    return 0;
}

