Task 1: Write five C++ statements to print asterisk pattern and print age, name etc.

#include using namespace std;

int main() { cout << "* \n"; cout << "* \n"; cout << "* \n"; cout << "* \n"; cout << "******\n";

cout << "My Name: Sonia Rafique\n";
cout << "Age: 18\n";
cout << "City: Hasilpur\n";

return 0;
}

Task 2: create a program that takes two numbers and displays their: sum, difference, product, qoutient

#include using namespace std;

int main() { int num1, num2; cout << "Enter first number: "; cin >> num1; cout << "Enter second number: "; cin >> num2;

int sum = num1 + num2;
int difference = num1 - num2;
int product = num1 * num2;

if (num2 != 0) 
{ int quotient = num1 / num2; cout << "\nResults:\n"; cout << "Sum = " << sum << "\n"; cout << "Difference = " << difference << "\n"; cout << "Product = " << product << "\n"; cout << "Quotient = " << quotient << "\n"; } else { cout << "\nDivision by zero is not allowed.\n"; }

return 0;
}

Tadk 3: The modulus operator (%) is useful in many other situations. The program to converts 4564 seconds to an equivalent number of minutes and seconds.

#include using namespace std;

int main() { int totalSeconds = 4564; int minutes, seconds;

minutes = totalSeconds / 60;  
seconds = totalSeconds % 60;  

cout << "Total seconds: " << totalSeconds << "\n";
cout << "Equivalent time: " << minutes << " minutes and " << seconds << " seconds\n";

return 0;
}

Task 4: Cline outputs.

It will print Characters "A" and "B"
If you store an integer in a char variable, C++ doesn’t store the actual number. It stores the character that corresponds to that integer’s ASCII code.
If you store a character in an int variable, C++ stores its ASCII numeric value (the integer code of that character).
Task 5: Total purchase a customer in a store is purchasing five items. The prices of the five items are: Price of item = $12.95 Price of item = $24.95 Price of item = $6.95 Price of item = $14.95 Price of item = $3.95 Write a program that holds the prices of the five items in five variables. Display each items price, the subtotal of the sale, the amount of sales tax, and the total. Assume the sale tax is 6%.

#include using namespace std;

int main() { float item1 = 12.95; float item2 = 24.95; float item3 = 6.95; float item4 = 14.95; float item5 = 3.95;

float subtotal = item1 + item2 + item3 + item4 + item5;
float salesTax = subtotal * 0.06;
float total = subtotal + salesTax;

cout << "Item 1 Price: $" << item1 << "\n";
cout << "Item 2 Price: $" << item2 << "\n";
cout << "Item 3 Price: $" << item3 << "\n";
cout << "Item 4 Price: $" << item4 << "\n";
cout << "Item 5 Price: $" << item5 << "\n";

cout << "\nSubtotal: $" << subtotal << "\n";
cout << "Sales Tax (6%): $" << salesTax << "\n";
cout << "Total: $" << total << "\n";

return 0;
}