#include <iostream>
using namespace std;
int Product(int a, int b);
float Acc(float a, float b, float c);
float Fun(float R);
void Swap(int &a, int &b);
int factorial(int n=1);
int gcd(int a, int b);
int max(int a, int b, int c);
int min(int a, int b, int c);
int sum(int a, int b);
int subtract(int a, int b);
int product(int a, int b);
float division(float a, float b);
int getTriangularNum(int n);
void displayEven(int n);
int cubeOfDigits(int number);
void isArmstrong(int sum, int number);
int numberOfDaysInFebruary(int y);
string convertMillis(long millis);
int main() {

    //Problem1
    // int a, b;
    // cin >> a >> b;
    // cout << Product(a, b) << endl;

    //Problem2
    // float a, b, c;
    // cout << "enter v1, v2, t: " << endl;
    // cin >> a >> b >> c;
    // cout<<Acc(a,b,c)<<endl;

    //Problem3
    // int r;
    // cin >> r;
    // cout<<Fun(r)<<endl;

    //Problem5
    // int a,b;
    // cin>>a>>b;
    // Swap(a,b);

    //Problem6
    // cout << factorial(5)<< endl;
    // cout << factorial() << endl;


    //Problem7
    // int a, b;
    // cin >> a >> b;
    // cout << gcd(a, b) << endl;



    //problem8
    // int a, b, c;
    // cin >> a >> b >> c;
    // cout<<"Max is: "<<max(a, b, c)<<endl<<"min is: "<<min(a, b, c)<<endl;


    //Problem9
    // int a, b;
    // cin >> a >> b;
    // cout << division(a, b) << endl;
    // cout<<sum(a, b)<<endl;
    // cout<<subtract(a, b)<<endl;
    // cout<<product(a, b)<<endl;


    //Problem10
    // int n;
    // cin >> n;
    // cout << getTriangularNum(n) << endl;


    //Problem11
    // int n;
    // cin >> n;
    // displayEven(n);

    //Problem12
    // int number;
    // cout << "Enter an integer: ";
    // cin >> number;
    //
    // int sum = cubeOfDigits(number);
    // isArmstrong(sum, number);


    //Problem13
    // cout << "Year   Days in February" << endl;
    // for (int y = 1985; y >= 1983; y--) {
    //     cout << y << "    " << numberOfDaysInFebruary(y) << endl;
    // }

    //problem14
    cout<< convertMillis(100000);

}
int Product(int a, int b) {
    return a * b;
} //Problem1



float Acc(float a, float b, float c) {
    cin >> a >> b >> c;
    cout<<"Accelartion is: "<<(b-a)/c<<endl;
} //Problem2

//problem3

float Fun(float R) {
    float C=2*3.14*R;
    float A=3.14*R*R;
    cout<<"Circumference is: "<<C<<endl<<"Area is: "<<A<<endl;
} //Problem3

void Swap(int &a, int &b) {
    cout<<a<<" "<<b<<endl;
    int x=a;
    a=b;
    b=x;
    cout<<a<<" "<<b<<endl;
}//Problem5

int factorial(int n) {
    int a=1;
    for(int i=1;i<=n;i++) {
        a*=i;

    }
    return a;

}//problem6

int gcd(int a, int b) {
    int x=1;
    int n;
    while (x<=a && x<=b) {
        if (a%x==0 && b%x==0) {
            n=x;
            x++;
        }
        else {
            x++;
        }
    }
    return n;
} //problem7


int max(int a, int b, int c) {
    if (a>b && a>c) {
        return a;
    }
    else if (b>a && b>c) {
        return b;
    }
    else if (c>a && c>b) {
        return c;
    }
}//Problem8
int min(int a, int b, int c) {
    if (a<b && a<c) {
        return a;
    }
    else if (b<a && b<c) {
        return b;
    }
    else if (c<a && c<b) {
        return c;
    }
}//Problem8

int sum(int a, int b) {
    cout << "The sum is: "<<a+b<<endl ;
}
int subtract(int a, int b) {
    cout << "The difference is: "<< a-b<<endl ;
}
int product(int a, int b) {
    cout<<"the product is: "<<a*b<<endl;
}
float division(float a, float b) {
    cout<<"division is: "<<a/b<<endl;
}//Problem9



int getTriangularNum(int n) {
    int a=0;
    int x=1;
    while (x<=n) {
        int num=x*(x+1)/2;
        cout<<num<<" ";
        a++;
        x++;
        if (a%5==0) {
            cout <<endl;
        }
    }
}
//Problem10



void displayEven(int n) {
    while (n!=0) {
        if ((n%10)%2==0) {
            cout<<(n%10)<<" ";
        }
        n=n/10;
    }
}//Problem11


int cubeOfDigits(int number) {
    int sum = 0, d;
    int x = number;

    while (x != 0) {
        d = x % 10;
        sum += d * d * d;
        x /= 10;
    }

    return sum;
}

void isArmstrong(int sum, int number) {
    if (sum == number)
        cout << number << " is an Armstrong number." << endl;
    else
        cout << number << " is not an Armstrong number." << endl;
}//Problem12


int numberOfDaysInFebruary(int y) {
    if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
        return 29;
    else
        return 28;
}//problem14

string convertMillis(long millis) {
    long totalSeconds = millis / 1000;

    long hours = totalSeconds / 3600;
    long minutes = (totalSeconds % 3600) / 60;
    long seconds = totalSeconds % 60;
    return to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);
}