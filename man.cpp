/*
C ++ program to display odd numbers from user input
in both ascending and descending order ..
Now more complex the user can choose if it odd or 
even ... and do more than one time ..

Add:- prompt for user to choose between odd or even
    - loop for many times and break .            

failed to add while loop and break,will do next time.

After some trial and error, the while loop is fixed
- errors arose :-sum is scrambled 
                -count is scrambled 
                -End display even and odd scrambled
                -So I get incorrect values, 
                 odd & even
*/
#include <iostream>
using namespace std;
    int  main() {
    auto p{0}, i{0},j{0};
    int sum{0};
    int count{0};
    
    char choice;
 
   cout <<"---Hello, welcome to odd and even number system---\n"<<endl;
   cout <<"Enter O(odd): E(even): or X(exit):";
   cin >> choice;
 
   while(choice != 'X' && choice != 'x'){
         sum = 0;
         count = 0;
 
         if(choice == 'O' || choice == 'o'){
            cout <<"Enter the first number of range:";
            cin >> i;
            cout << "Enter the last number:";
            cin >> j;
            //determine if ascending or descending 
            if(i<j){
               for(p=i;p<=j;p++){
                   if(p%2 != 0){
                     cout << p <<" ";
                     sum += p;
                     count++;
                   }
               }
            }  
            else if(i>j){
                for(p=i;p>=j;p--){
                    if(p%2 != 0){
                       cout<< p <<" "; 
                       sum += p;
                       count++;
                    }
      
                }
            }    
         }
         else if(choice == 'E' || choice == 'e'){
             cout <<"Enter the first number of range:";
             cin >> i;
             cout <<"Enter the last number:";
             cin >> j;
             if(i<j){
                for(p=i;p<=j;p++){
                    if(p%2 == 0){
                      cout << p <<" ";
                      sum += p;
                      count++;
                    }
                }
             }
             else if (i>j){
                for(p=i;p>=j;p--){
                     if(p%2 == 0){
                         cout << p <<" ";
                         sum += p;
                         count++;
                     }
                }
             }   
         }
         // for invalid character.
         else{
             cout <<"Invalid character."<<endl;
         }
         cout<<"\n\n";
         cout << "The sum is:" <<sum<<endl;
         if(choice == 'O' || choice == 'o'){
                  cout<<"There is "<<count<<" odd numbers from "<<i<<" to "<<j<<"."<<endl;
         }
         else if(choice == 'E'|| choice == 'e'){
               cout<<"There is "<<count<<" even numbers from "<<i<<" to "<<j<<"."<<endl;
         } 
         cout<<"\n";
         // loop continue
         cout<<"=============================================="<<endl;
         cout <<"Enter O(odd): E(even): or X(exit):";
         cin >> choice;
   }
   cout<<"-----------------------------------------------------";
   cout <<"\n";
   cout<<"Thank you. Have a nice day!";
return 0;
}
