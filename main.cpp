#include <iostream>
#include <string>
 using namespace std;

int main() {
    double runner1,runner2,runner3;
    string name1,name2,name3;
    cout<<"Please enter name of first runner :";
    getline(cin,name1);
    cout<<"Please enter name of second runner :";
    getline(cin,name2);
    cout<<"Please enter name of third runner :";
    getline(cin,name3);
    cout<<"Enter time of first runner completed ";
    cin>>runner1;
    cout<<"Enter time of second runner completed ";
    cin>>runner2;
    cout<<"Enter time of third runner completed ";
    cin>>runner3;
    if (runner3<runner2 && runner3<runner1 ) {
        cout<<name3<<" came first "<<endl;
        if (runner2>runner1) {
            cout<<name1<<" came second "<<endl;
            cout<<name2<<" came third "<<endl;
        }
        else {
            cout<<name2<<" came second "<<endl;
            cout<<name1<<" came third "<<endl;
        }
    }
    else if (runner2<runner1 && runner2<runner3 ) {
        cout<<name2<<" came first  "<<endl;
        if (runner1>runner3) {
            cout<<name3<<" came second "<<endl;
            cout<<name1<<" came third "<<endl;
        } else {
            cout<<name1<<" came second "<<endl;
            cout<<name3<<" came third "<<endl;
        }
    }
    else if (runner1<runner2 && runner1<runner3 ) {
        cout<<name1<<" came first "<<endl;
        if (runner2>runner3) {
            cout<<name3<<" came second "<<endl;
            cout<<name2<<" came third "<<endl;
        }
        else {
            cout<<name2<<" came second "<<endl;
            cout<<name3<<" came third "<<endl ;
        }
    }


    return 0;
}