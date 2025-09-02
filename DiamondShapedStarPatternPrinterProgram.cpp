#include <iostream>
using namespace std;
void PatternUpperFunc(int user_input)
{
    for (int i=1;i<=user_input;i++){
        for(int j=1;j<=user_input-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=2*i-1;k++){
                cout<<"*";
        }
    cout<<endl;
    }
}
void PatternLowerFunc(int user_input)
{
    for (int i=user_input-1;i>=1;i--){
        for(int j=1;j<=user_input-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=2*i-1;k++){
                cout<<"*";
        }
    cout<<endl;
    }
}
int main(){
    int user_input;
    cout<<"Diamond Pattern Printer Program"<<endl;
    cout<<"--------------------------------"<<endl;
    cout<<"Enter the number of rows you want to take the pattern: ";
    cin>>user_input;
    if (user_input==1||user_input==0){
        cout<<"No Diamond Shaped Possible"<<endl;
    }
    else{
        PatternUpperFunc(user_input);
        PatternLowerFunc(user_input);
    }
}