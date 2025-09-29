#include <iostream>
 
 void task_1() {
    double a;

  std::cout << "Enter a: ";

  std::cin >> a;

  if (a > 0) {

    std::cout << "true" << std::endl;
  } else if (a < 0) {
    std::cout << "false" << std::endl;
  }
  else {
    std::cout << "a = 0" << std::endl;
}
}
 void task_2(){
    int a;

    std::cout << "Enter an integer: ";
    std::cin >> a;
    
    if (a % 2 == 0) {
        std::cout << "You entered an even number." << std::endl;
    } else {
        std::cout << "You entered an odd number." << std::endl;
    } 
 }
 void task_3(){
    double a, b;
    std::cout << "Enter number one: ";
    std::cin >> a;
    std::cout << "Enter number two: ";
    std::cin >> b;
    
    if (a > b) {
        std::cout << "Max number: " << a << std::endl;
    } else {
        std::cout << "Max number: " << b << std::endl;
    }

 }
 void task_4 (){
    
    int grade;
    
    std::cout << "Enter a rating (from 1 to 5): ";
    std::cin >> grade;
    
    if (grade >= 3 && grade <= 5) {
        std::cout << "Satisfactory";
    } else if (grade >= 1 && grade <= 2) {
        std::cout << "Unsatisfactory" << std::endl;
    } else {
        std::cout << "Invalid rating! Please enter a number from 1 to 5" << std::endl;
    }
 }
 void task_5(){
    char symbol;
    
    std::cout << "Enter simbol: ";
    std::cin >> symbol;
    
    if (symbol == 'a' || symbol == 'i' || symbol == 'e' || symbol == 'o' || symbol == 'u') {
        std::cout << "This is a vowel letter";
    } else if ((symbol >= 'a' && symbol <= 'z') || (symbol >= 'A' && symbol <= 'Z'))
        std::cout << "This is a consonant letter";
     else {
        std::cout << "This is not a letter";
    }
 }
 void task_6(){
    int year;
    
    std::cout << "Enter the year: ";
    std::cin >> year;
    
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        std::cout << "Leap year";
    } else {
        std::cout << "The year is boneless";
    }
 }
 void task_7() {
    double  a, b;
    char  op;
    std::cout << "Enter number one: ";
    std::cin >> a;
    std::cout << "Enter number two: ";
    std::cin >> b;
    std::cout << "choose operation: ";
    std::cin >> op;
    if (op == '+') {
    std::cout << a + b << std::endl;
    }
    else if (op == '-') {
    std::cout << a - b << std::endl;
    }
    else if (op == '*') {
    std::cout << a * b << std::endl;
    }
    else if (op == '/') {
        if ('b' == 0) std::cout << "Error: division by zero is not handled";
        else std::cout << a / b << std::endl;
    }
    else std::cout << "Invalid operator";
}
 void task_8(){
    int number;
    
    std::cout << "Enter number: ";
    std::cin >> number;
    
    if (number >= 10 && number <= 20) {
        std::cout << "The number belongs to the interval [10, 20]";
    } else {
        std::cout << "The number does not belong to the interval [10, 20]";
    }
 }
 void task_9(){
    int month;
    
    std::cout << "Enter the month number (1-12): ";
    std::cin >> month;
    
    if (month >= 3 && month <= 5) {
        std::cout << "Spring";
    } else if (month >= 6 && month <= 8) {
        std::cout << "Summer";
    } else if (month >= 9 && month <= 11) {
        std::cout << "Autumn";
    } else if (month >= 1 && month <= 2 && month == 12) {
        std::cout << "Winter";
    }
 }
int main() {
    task_1();
    task_2();
    task_3();
    task_4();
    task_5();
    task_6();
    task_7();
    task_8();
    task_9();
    return 0;
}
