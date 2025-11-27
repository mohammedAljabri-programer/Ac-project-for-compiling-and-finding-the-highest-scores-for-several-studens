#include <iostream>

using namespace std;
cout<<"*********** welcome to my program ************ "
 class student{
 private:
     string name;
     int mark;

 public:
    student(string n, int m){
        name=n;
    mark=m;
}
    student(){
    cout<<"enter the name of the first student  "<<endl;
    cin>>name;
    cout<<"enter the mark "<<endl;
    cin>>mark;}
 friend int sum(student a1, student a2, student a3);

 int checkmark(student a1, student a2, student a3){

     if (a1.mark >a2.mark && a1.mark >a3.mark){

        cout<<a1.name<<"the first mark is "<<a1.mark<<endl;

        }
        else if(a2.mark >a1.mark && a2.mark >a3.mark){

                cout<<a2.name<<"  the first mark is "<<a2.mark<<endl;

}
else if(a3.mark >a1.mark && a3.mark >a2.mark){

        cout<<a3.name<<"  the first mark is "<<a3.mark<<endl;

}
else{
    cout<<" all the marks is equall "<<endl;
}
 }
 };
 int sum(student a1, student a2, student a3){
 int sum= a1.mark+a2.mark+a3.mark;
 cout<<"the sum of mark is=  "<<sum<<endl;}
int main()
{student a1;
cout<<endl;
student a2;
cout<<endl;
student a3;
cout<<endl;
sum(a1,a2,a3);
cout<<endl;
//cout<<a1.checkmark(student a1);
a1.checkmark(a1,a2,a3);


       return 0;
}
