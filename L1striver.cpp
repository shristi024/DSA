#include<bits/stdc++.h>
using namespace std;

int main()
{
   /* int x,y;
    cout << "Hello Everyone!" << "\n" << "I am learning c++" << "\n" <<"I am also learning dsa" <<"\n";
    cout << "I will learn dsa in pseudo code with striver" << "\n" << "Then i will do dsa in python,c and c++" << "\n";
    cin >> x >> y;
    cout << "Value of x: " << x << " and y: " << y;
    string
    string s1;
    getline(cin,s1);
    cout << s1;*/

    // WAP that takes an input of age and prints if you are adult or not
    /*int n;
    cin >> n;
    if (n>=18) {
        cout << "You are an adult";
    }
    else{
        cout << "You are NOT an adult";
    }*/

    /*
    A school has following rules for grading system
    a. Below 25 - F
    b. 25 to 44 - E
    c. 45 to 49 - D
    d. 50 to 59 - C
    e. 60 to 79 - B
    f. 80 to 100 - A
    Ask user to enter marks and print corresponding grade
    
    int marks;
    cin >> marks;
    if (marks<25){
        cout << "F";
    }
    else if (marks<=44){
        cout << "E";
    }
    else if (marks<=49){
        cout << "D";
    }
    else if (marks<=59){
        cout << "C";
    }
    else if (marks<=79){
        cout << "B";
    }
    else {
        cout << "A";
    }*/

    //switch
    /*Take the day no and print the corresponding day
    For 1 print Monday
    For 2 print Tuesday and so on for 7 print Sunday
    */
    int num;
    cin >> num;
    switch (num){
        case 1:
        cout << "Monday";
        break;
        case 2:
        cout << "Tuesday";
        break;
        case 3:
        cout << "Wednesday";
        break;
        case 4:
        cout << "Thursday";
        break;
        case 5:
        cout << "Friday";
        break;
        case 6:
        cout << "Saturday";
        break;
        case 7:
        cout << "Sunday";
        break;
    }
    return 0;
}

