#ifndef PROBLEMS_H
#define PROBLEMS_H

#include <iostream>
#include <cmath>
#include <ctime>
#include <cstdlib>
#include <string>

using namespace std;

/* ===================== 1 ===================== */
inline int product(int x, int y){
    return x * y;
}

/* ===================== 2 ===================== */
inline float acc(float v1, float v2, float t){
    return (v2 - v1) / t;
}

/* ===================== 3 ===================== */
inline void fun(double r){
    const double pi = 3.1415926535;
    cout << "Circumference: " << 2 * pi * r << endl;
    cout << "Area: " << pi * r * r << endl;
}

/* ===================== 4 ===================== */
inline void fun(double a, double b){
    cout << "Perimeter: " << 2 * (a + b) << endl;
    cout << "Area: " << a * b << endl;
}

/* ===================== 5 ===================== */
inline void swapNums(int &a, int &b){
    a = a + b;
    b = a - b;
    a = a - b;
}

/* ===================== 6 ===================== */
inline long long Factorial(int n = 1){
    long long f = 1;
    for(int i = 1; i <= n; i++)
        f *= i;
    return f;
}

/* ===================== 7 ===================== */
inline int gcd(int num1, int num2){
    while(num2 != 0){
        int temp = num2;
        num2 = num1 % num2;
        num1 = temp;
    }
    return num1;
}

/* ===================== 8 ===================== */
inline void maximum(int a, int b, int c){
    cout << "Maximum: " << max(a, max(b, c)) << endl;
}

inline void minimum(int a, int b, int c){
    cout << "Minimum: " << min(a, min(b, c)) << endl;
}

/* ===================== 9 ===================== */
inline double sum(double a, double b){ return a + b; }
inline double subtract(double a, double b){ return a - b; }
inline double multiply(double a, double b){ return a * b; }
inline double division(double a, double b){ return a / b; }

/* ===================== 10 ===================== */
inline int getTriangularNumber(int n){
    return n * (n + 1) / 2;
}

/* ===================== 11 ===================== */
inline void displayEven(int number){
    int temp = number;
    while(temp > 0){
        int digit = temp % 10;
        if(digit % 2 == 0)
            cout << digit << " ";
        temp /= 10;
    }
    cout << endl;
}

/* ===================== 12 ===================== */
inline int cubeOfDigits(int number){
    int sum = 0, temp = number;
    while(temp > 0){
        int digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }
    return sum;
}

inline bool isArmstrong(int number){
    return number == cubeOfDigits(number);
}

/* ===================== 13 ===================== */
inline int numberOfDaysInFebruary(int year){
    if((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        return 29;
    return 28;
}

/* ===================== 14 ===================== */
inline double futureInvestmentValue(double investmentAmount,
                                    double monthlyInterestRate,
                                    int years){
    return investmentAmount *
           pow(1 + monthlyInterestRate, years * 12);
}

/* ===================== 15 ===================== */
inline void printASCII(char ch1, char ch2, int numberPerLine){
    int count = 0;
    for(char ch = ch1; ch <= ch2; ch++){
        cout << int(ch) << " ";
        count++;
        if(count % numberPerLine == 0)
            cout << endl;
    }
}

/* ===================== 16 ===================== */
inline void printMatrix(int n){
    srand(time(0));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << rand() % 1001 << "\t";
        }
        cout << endl;
    }
}

/* ===================== 17 ===================== */
inline bool isPalindrome(int n){
    int reversed = 0, original = n;
    while(n > 0){
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return original == reversed;
}

inline void printEvenPalindromes(){
    int count = 0, number = 2;
    while(count < 50){
        if(number % 2 == 0 && isPalindrome(number)){
            cout << number << "\t";
            count++;
            if(count % 5 == 0)
                cout << endl;
        }
        number++;
    }
}

/* ===================== 18 ===================== */
inline double seriesA(int n){
    const double pi = 3.1415;
    double sum = 0;
    for(int i = 1; i <= n; i++)
        sum += (pow(pi, 2) - i);
    return sum;
}

inline double seriesB(int n){
    const double pi = 3.1415;
    const double e = 2.7182;
    double productVal = 1;
    for(int i = 1; i <= n; i++)
        productVal *= (pow(pi, 2) * i) / e;
    return productVal;
}

inline double seriesC(int n){
    const double pi = 3.1415;
    double sum = 0;
    for(int i = 1; i <= n; i++)
        sum += pow(-2, i) / (2 * pi + i);
    return sum;
}

inline double seriesD(int n){
    const double pi = 3.1415;
    const double e = 2.7182;
    double sum = 0;
    for(int i = 1; i <= n; i++)
        sum += sqrt((2 * i * pi) / pow(e, i));
    return sum;
}

/* ===================== 19 ===================== */
inline void displaySortedNumber(double a, double b, double c){
    if(a > b) swap(a, b);
    if(a > c) swap(a, c);
    if(b > c) swap(b, c);
    cout << a << " " << b << " " << c << endl;
}

/* ===================== 20 ===================== */
inline string convertMillis(long millis){
    long totalSeconds = millis / 1000;
    long seconds = totalSeconds % 60;
    long minutes = (totalSeconds / 60) % 60;
    long hours = totalSeconds / 3600;
    return to_string(hours) + ":" +
           to_string(minutes) + ":" +
           to_string(seconds);
}

/* ===================== 21 ===================== */
inline void currentDateTime(){
    time_t now = time(0);
    cout << ctime(&now);
}

/* ===================== 22 ===================== */
inline double area(int n, double side){
    const double pi = 3.1415926535;
    return (n * side * side) / (4 * tan(pi / n));
}

/* ===================== 23 ===================== */
inline void playCraps(){
    srand(time(0));
    int dice1 = rand() % 6 + 1;
    int dice2 = rand() % 6 + 1;
    int sum = dice1 + dice2;

    cout << "You rolled " << dice1
         << " + " << dice2
         << " = " << sum << endl;
}

/* ===================== 24 ===================== */
inline bool isPrime(int n){
    if(n < 2) return false;
    for(int i = 2; i <= sqrt(n); i++)
        if(n % i == 0) return false;
    return true;
}

inline bool isEmirp(int n){
    int reversed = 0, temp = n;
    while(temp > 0){
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    return isPrime(n) && isPrime(reversed) && n != reversed;
}

/* ===================== 25 ===================== */
inline bool isAdditivePrime(int n){
    if(!isPrime(n)) return false;
    int sum = 0, temp = n;
    while(temp > 0){
        sum += temp % 10;
        temp /= 10;
    }
    return isPrime(sum);
}

/* ===================== 26 ===================== */
inline int bin2Octal(int binary){
    int decimal = 0, base = 1, temp = binary;
    while(temp > 0){
        decimal += (temp % 10) * base;
        base *= 2;
        temp /= 10;
    }

    int octal = 0, place = 1;
    while(decimal > 0){
        octal += (decimal % 8) * place;
        decimal /= 8;
        place *= 10;
    }
    return octal;
}

#endif