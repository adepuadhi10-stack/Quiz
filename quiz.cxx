#include<iostream.h>
int main()
{
 int answer , score=0;
 cout<<"who is the developer of c++"<<endl;
 cout<<"1.john\n";
 cout<<"2.bjarne stroustrup\n";
 cout<<"3.pavan\n";
 cout<<"enter your answer:";
 cin>>answer;
 if(answer==2){
      cout<<"correct answer"<<endl;
      score++;
 }else{
      cout<<"wrong answer";
 }
 cout<<"what is the colour of buffalo"<<endl;
 cout<<"1.red\n";
 cout<<"2.blue\n";
 cout<<"3.black\n";
 cout<<"enter your answer:";
 cin>>answer;
 
 if(answer==3){
      cout<<"correct answer"<<endl;
      score++;
 }else{
      cout<<"wrong answer";
 }
 cout<<"your score"<<score<<endl;
 return 0;
}
      
      