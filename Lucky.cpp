#include <iostream>
#include <cstdlib> // for rand() and srand()
#include <cstdlib>
#include <ctime>   // for time()
#include <vector>
using namespace std;
int r1,r2;
vector<int> guess;
int count=0;
int score=0;



int checkInput(){
    int g;
    cout<<"Enter Your Guess: ";
    cin>>g;
    if(g>=r1 && g<=r2){
        for(int x : guess){
            if( g == x ){
                cout<<"You already Guessed this number once!"<<endl;
                return 0;
            }
            
        }
        guess.push_back(g); 
        return g;
    }
    else{
        return 0;
    }
}

void CalScore(int g, int random){
    score = score + abs((1000/count) - (abs(random - g)* 100));
}




int main(){
    cout<<R"( __                            __                        __    __                          __                           
/  |                          /  |                      /  \  /  |                        /  |                          
$$ |       __    __   _______ $$ |   __  __    __       $$  \ $$ | __    __  _____  ____  $$ |____    ______    ______  
$$ |      /  |  /  | /       |$$ |  /  |/  |  /  |      $$$  \$$ |/  |  /  |/     \/    \ $$      \  /      \  /      \ 
$$ |      $$ |  $$ |/$$$$$$$/ $$ |_/$$/ $$ |  $$ |      $$$$  $$ |$$ |  $$ |$$$$$$ $$$$  |$$$$$$$  |/$$$$$$  |/$$$$$$  |
$$ |      $$ |  $$ |$$ |      $$   $$<  $$ |  $$ |      $$ $$ $$ |$$ |  $$ |$$ | $$ | $$ |$$ |  $$ |$$    $$ |$$ |  $$/ 
$$ |_____ $$ \__$$ |$$ \_____ $$$$$$  \ $$ \__$$ |      $$ |$$$$ |$$ \__$$ |$$ | $$ | $$ |$$ |__$$ |$$$$$$$$/ $$ |      
$$       |$$    $$/ $$       |$$ | $$  |$$    $$ |      $$ | $$$ |$$    $$/ $$ | $$ | $$ |$$    $$/ $$       |$$ |      
$$$$$$$$/  $$$$$$/   $$$$$$$/ $$/   $$/  $$$$$$$ |      $$/   $$/  $$$$$$/  $$/  $$/  $$/ $$$$$$$/   $$$$$$$/ $$/       
                                        /  \__$$ |                                                                      
                                        $$    $$/                                                                       
                                         $$$$$$/                                                                        )"<<endl;


 srand(time(0));
 int random = (rand() % 100) + 1;
 string hint1="";
 string hint2="";
 string hint3="";

 //Hint 1 start --------------------------------------------------------------

 if(random>=1 && random<=10){
    hint1 = "Number is between 1 and 10";
    r1=1;
    r2=10;
 }
 else if(random>=11 && random<=20){
    hint1 = "Number is between 11 and 20";
    r1=11;
    r2=20;
 }
 else if(random>=21 && random<=30){
    hint1 = "Number is between 21 and 30";
    r1=21;
    r2=30;
 }
 else if(random>=31 && random<=40){
    hint1 = "Number is between 31 and 40";
    r1=31;
    r2=40;
 }
 else if(random>=41 && random<=50){
    hint1 = "Number is between 41 and 50";
    r1=41;
    r2=50;
 }
 else if(random>=51 && random<=60){
    hint1 = "Number is between 51 and 60";
    r1=51;
    r2=60;
 }
else if(random>=61 && random<=70){
    hint1 = "Number is between 61 and 70";
    r1=61;
    r2=70;
 }
 else if(random>=71 && random<=80){
    hint1 = "Number is between 71 and 80";
    r1=71;
    r2=80;
 }
 else if(random>=81 && random<=90){
    hint1 = "Number is between 81 and 90";
    r1=81;
    r2=90;
 }
 else if(random>=91 && random<=100){
    hint1 = "Number is between 91 and 100";
    r1=91;
    r2=100;
 }
// Hint 1 end -----------------------------------------------------------------

// Hint 2 start ---------------------------------------------------------------
if(random % 2 == 0){
    hint2 = "The Number is an Even number";
}
else{
    hint2 = "The Number is an Odd number";
}
// Hint 2 end------------------------------------------------------------------

// Hint 3 start----------------------------------------------------------------
if(random % 3 == 0){
    hint3 = "The Number is divisible by 3";
}
else{
    hint3 = "The Number is not divisible by 3";
}
// Hint 3 end------------------------------------------------------------------


cout<<"Hint 1 : "<<hint1<<endl;


while(count<3){
    if(count==1){
        cout<<"Hint 2 : "<<hint2<<endl;
    }
    else if(count==2){
        cout<<"Hint 3 : "<<hint3<<endl;
    }
    int g = checkInput();
    if( g == 0){
        cout<<"Try again!"<<endl;
        continue;
    }
    else{
        count++;
        CalScore(g,random);  
        if(random == g){
            cout<<"Congrats you guessed the number correctly!";
            break;
        }
        else{
            cout<<"Oh no! your guess was wrong!"<<endl;
            
        }
    }

}
  
   cout<<"The Lucky Number Was: "<<random<<endl;
   cout<<"Total Score: "<<score<<endl;
   cout<<"Thanks for playing!";
   return 0;
}