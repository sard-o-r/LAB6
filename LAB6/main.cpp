#include "problems.h"

int main() {

    cout << "=========== CS102 LAB 6 TEST PROGRAM ===========" << endl;

    /* 1 */
    cout << "\n1) Product(4,5): " << product(4,5) << endl;

    /* 2 */
    cout << "2) Acceleration(0,10,2): " << acc(0,10,2) << endl;

    /* 3 */
    cout << "\n3) Circle (r=5)" << endl;
    fun(5);

    /* 4 */
    cout << "\n4) Rectangle (4,6)" << endl;
    fun(4,6);

    /* 5 */
    int a = 10, b = 20;
    swapNums(a,b);
    cout << "\n5) Swapped: a=" << a << " b=" << b << endl;

    /* 6 */
    cout << "6) Factorial(5): " << Factorial(5) << endl;

    /* 7 */
    cout << "7) GCD(48,18): " << gcd(48,18) << endl;

    /* 8 */
    cout << "\n8) Max/Min of 23,14,56" << endl;
    maximum(23,14,56);
    minimum(23,14,56);

    /* 9 */
    cout << "\n9) Calculator (10,5)" << endl;
    cout << "Sum: " << sum(10,5) << endl;
    cout << "Subtract: " << subtract(10,5) << endl;
    cout << "Multiply: " << multiply(10,5) << endl;
    cout << "Division: " << division(10,5) << endl;

    /* 10 */
    cout << "\n10) First 10 Triangular Numbers:" << endl;
    for(int i=1;i<=10;i++)
        cout << getTriangularNumber(i) << " ";
    cout << endl;

    /* 11 */
    cout << "\n11) Even digits in 342: ";
    displayEven(342);

    /* 12 */
    cout << "12) Is 153 Armstrong? ";
    cout << (isArmstrong(153) ? "Yes" : "No") << endl;

    /* 13 */
    cout << "13) Days in February 2024: "
         << numberOfDaysInFebruary(2024) << endl;

    /* 14 */
    cout << "14) Future Investment (1000, 0.03/12, 1): "
         << futureInvestmentValue(1000,0.03/12,1) << endl;

    /* 15 */
    cout << "\n15) ASCII values from a to m:" << endl;
    printASCII('a','m',6);

    /* 16 */
    cout << "\n16) 3x3 Matrix:" << endl;
    printMatrix(3);

    /* 17 */
    cout << "\n17) First 50 Even Palindromes:" << endl;
    printEvenPalindromes();

    /* 18 */
    cout << "\n18) Series A(5): " << seriesA(5) << endl;
    cout << "Series B(5): " << seriesB(5) << endl;
    cout << "Series C(5): " << seriesC(5) << endl;
    cout << "Series D(5): " << seriesD(5) << endl;

    /* 19 */
    cout << "\n19) Sorted (10.0,20.1,40.2): ";
    displaySortedNumber(10.0,20.1,40.2);

    /* 20 */
    cout << "20) ConvertMillis(5500): "
         << convertMillis(5500) << endl;

    /* 21 */
    cout << "\n21) Current Date and Time:" << endl;
    currentDateTime();

    /* 22 */
    cout << "\n22) Area of polygon (5 sides, 6.5): "
         << area(5,6.5) << endl;

    /* 23 */
    cout << "\n23) Craps Roll:" << endl;
    playCraps();

    /* 24 */
    cout << "\n24) First 10 Emirps:" << endl;
    int count = 0, num = 2;
    while(count < 10){
        if(isEmirp(num)){
            cout << num << " ";
            count++;
        }
        num++;
    }
    cout << endl;

    /* 25 */
    cout << "\n25) First 10 Additive Primes:" << endl;
    count = 0; num = 2;
    while(count < 10){
        if(isAdditivePrime(num)){
            cout << num << " ";
            count++;
        }
        num++;
    }
    cout << endl;

    /* 26 */
    cout << "\n26) Binary 101011 to Octal: "
         << bin2Octal(101011) << endl;

    cout << "\n=========== END OF TEST ===========" << endl;

    return 0;
}