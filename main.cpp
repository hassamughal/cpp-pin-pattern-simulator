#include<iostream>
#include<string>
using namespace std;
int main()
{
    string guess;
    int count =0;
    cout<<"===4 Dig PIN PATTERN SIMILAOR ===\n";
    for  (int i=0 ;i<=9999;i++)
    
    {
        guess =to_string(i);
        while(guess.length()<4)
            {
                guess="0"+guess;
                
            }
        count++;
            cout<<"Pin pattern:"<<guess<<endl;
    }
    cout<<"\nTotal 4-Dig Pattern"<<count;
}
