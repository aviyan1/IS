#include<iostream>
#include<string>
#include <cctype>
using namespace std;

int main()
{
    string x ; int num,length,choice ;  
    
    cout<<"enter 1 for encryption and 2 for decryption: ";
    cin>>choice;
    cin.ignore(); //ignore leftover newline
    
    //taking the input
    cout<<"Input the word:" ;
    getline(cin,x);

    if(choice==1){cout<<"Encrypted ceaser ciphertext is :";}
    else{cout<<"plaintext is: ";}

    //converting the input into the ascii value
    length=x.length();
    for (int i=0;i<length;i++)
    {
        if (isalpha(x[i]))
        {
            char base = islower(x[i]) ? 'a' : 'A';
            num=int(x[i]);
            //increasing the ascii value so that the character increases by 3 word 
            
            if(choice==1){
            num=(num-base+3)%26+base;}
            else
            {num=(num-base-3+26)%26+base;}
            char y=char(num);
            cout<<y;
        
        }
        else
            cout<<x[i];
    }
    return 0;
}