#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    vector<string>sheet={"penguin","lantern","crochet","mermaid","bouquet","aurora","medicine","deodorant","artificial","dopamine"};
    int num;
    cout<<"Select a random number between 0-9:";
    cin>>num;
    cout<<"YOUR WORD IS:"<<endl;
    string a1=sheet[num];
    vector<char>v;
    v.push_back(' ');
    for(int i=0;i<a1.length();i++){
        v.push_back('_');
        v.push_back(' ');
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i];
    }
    cout<<endl;
    vector<string>seq={"\t\t\t  O","\t\t\t/"," |"," \\","\t\t\t /"," \\"};
    int i=0,g=0;
    char ch;
    while(count(v.begin(),v.end(),'_')>0 && g!=seq.size()){
        cout<<"Enter letter:";
        cin>>ch;
        int c=count(a1.begin(),a1.end(),ch);
        if(c==0){
            cout<<"Your entered character is not present"<<endl;
            // int h=0;
            if(g==0){
                cout<<seq[0]<<endl;
            }
            else{
                cout<<seq[0]<<endl;
                if(g>=1 && g<=3){
                    for(int f=1;f<=g;f++){
                        cout<<seq[f];
                    }
                    cout<<endl;
                }
                else if(g>=4 && g<=5){
                    for(int f=1;f<4;f++){
                        cout<<seq[f];
                    }
                    cout<<endl;
                    for(int d=4;d<=g;d++){
                        cout<<seq[d];
                    }
                    cout<<endl;
                }
            }
            g++;
        }
        else{
            for(int k=0;k<a1.length();k++){
                if(a1[k]==ch){
                    v[k*2+1]=ch;
                }
            }
            for(int i=0;i<v.size();i++){
                cout<<v[i];
            }
            cout<<endl;

        }
    }
    if(count(v.begin(),v.end(),'_')!=0){
        cout<<"Sorry! YOU LOST THE GAME"<<endl;
        cout<<"The word was:"<<a1<<endl;
    }
    return 0;
}