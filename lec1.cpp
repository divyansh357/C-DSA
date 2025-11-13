#include<bits/stdc++.h>
using namespace std;

void printName(string name){
    cout<<"Hey "<<name<<endl;
   }

int sum(int a,int b){
    int c = a+b;
    return c;
}

//Pass by value
// string doSomething(string s){
//     s[0] = 'T';
//     cout<<s<<endl;
// }

// Pass by reference
string doSomething(string &s){
    s[0] = 'T';
    cout<<s<<endl;
}

void do_s(int arr[], int n){
    arr[0] = 102;
    cout<<"Value at 0 index inside function : "<<arr[0]<<endl;
}

int main(){
    //std::cout<<"Helooo!!!";

    //Input
    // cout<<"Hey Divyansh"<<endl;
    // cout<<"Hey Bhavik"<<endl;
    // //Output
    // int n,m;
    // cin>>n>>m;
    // cout<<"Value of n:"<<n<<endl<<"Value of m:"<<m<<endl;

    //Data Types
    //int,long,long long,float,double
    // int a = 10;
    // cout<<a<<endl;

    // int long b = 1000;
    // cout<<b<<endl;

    // long long c = 100000000000000000;
    // cout<<c<<endl;

    // float d = 5.2;
    // cout<<d<<endl;

    // double e = 5555555.22222222222222;
    // cout<<e<<endl;

    // string, getline

    //string s;
    // cin>>s;
    // cout<<s<<endl;
    // string t;
    // getline(cin,t);
    // cout<<t;
    
    //char
    // char s;
    // cin>>s;
    // cout<<s;

    //q1: Adult or not
    // int age;
    // cin>>age;
    // if(age>=18){
    //     cout<<"Adult";
    // }
    // else{
    //     cout<<"Not an adult";
    // }

    // q2: Grading system
    // int marks;
    // cin>>marks;
    // if(marks<25){
    //     cout<<"Grade F";
    // }
    // else if(marks<=44){
    //     cout<<"Grade E";
    // }
    // else if(marks<=49){
    //     cout<<"Grade D";
    // }
    //  else if(marks<=59){
    //     cout<<"Grade C";
    // }
    //  else if(marks<=79){
    //     cout<<"Grade B";
    // }
    // else if(marks<=100){
    //     cout<<"Grade A";
    // }

    //q3: Nested if else
    // int age;
    // cin>>age;
    // if(age<18){
    //     cout<<"Not eligible for a job";
    // }
    // else if(age<=57){
    //     cout<<"Eligible for a job";
    //     if(age>=55){
    //         cout<<", but retirement soon";
    //     }
    // }
    // else{
    //     cout<<"Retirement Time";
    // }
    

    //q4: Switch Case
    // int day;
    // cin>>day;
    // switch(day){
    //     case 1:
    //         cout<<"Monday";
    //         break;
    //     case 2:
    //         cout<<"Tuesday";
    //         break;
    //     case 3:
    //         cout<<"Wendnesday";
    //         break;                        
    //     case 4:
    //         cout<<"Thursday";
    //         break;                        
        
    //     case 5:
    //         cout<<"Friday";
    //         break;                        
        
    //     case 6:
    //         cout<<"Saturday";
    //         break;                        
        
    //     case 7:
    //         cout<<"Sunday";
    //         break;                        
        
    //     default:
    //         cout<<"Invalid";                        
    // }
    // cout<<"\nCheck";

    //Arrays
    //1-D
    // int arr[5];
    // cin>>arr[0]>>arr[1]>>arr[2]>>arr[3]>>arr[4];
    // arr[3]+=10;
    // cout<<arr[3];
    
    //2-D

    // int arr[3][4];
    // arr[1][3]= 78;
    // cout<<arr[1][3];

    //Strings: indexing in strings
    // string s = "Striver";
    // int len = s.size(); // size function
    // s[len-1]= 'z';
    // cout<<s;

    //for loops
    // int i;
    // for(i=0;i<10;i++){
    //     cout<<"Divyansh "<<i<<endl;
    // }
    
    //while loops
    // int i=1;
    // while(i<=10){
    //     cout<<"Divyansh "<<i<<endl;
    //     i++;
    // }

    //do while
    // int i=2;
    // do{
    //     cout<<"Divyansh "<<i<<endl;
    //     i++;
    // }while(i<1);
    // cout<<i;

    //Functions
    // Functions are set of code which performs something for you
    // Functions are used to modularise code
    // Functions are used to increase readability
    // Functions are used to use same code multiple times
    // void -> which does not returns anything
    // return
    // parameterised
    // non parameterised

    // string name;
    // cin>>name;
    // printName(name);

    // cin>>name;
    // printName(name);

    // Print Sum
    // int a,b;
    // cin>>a>>b;
    // int c = sum(a,b);
    // cout<<"Sum: "<<c;
    
    //In-built Functions
    // int a,b;
    // cin>>a>>b;
    // cout<<"Maximum: "<<max(a,b);

    // Pass by value
    // string s = "Divyansh";
    // doSomething(s);
    // cout<<s<<endl;

    // Pass by reference
    // string s = "Divyansh";
    // doSomething(s);
    // cout<<s<<endl;

    // Passing an array
    int n = 5;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    do_s(arr,n);
    cout<<"Value at 0 index in main function : "<<arr[0]<<endl;

    

    return 0;
}
