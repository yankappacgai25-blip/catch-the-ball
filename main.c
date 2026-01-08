#include <stdio.h> 
#include <conio.h> 
#include<windows.h> 
#include <stdlib.h> 
#define WIDTH30 
#defineHEIGHT20 
intbasketX; 
intballX,ballY; int 
score = 0; 
intgameOver=0; 
void setup(){ 
basketX=WIDTH/ 2; 
ballX=rand()%(WIDTH-2)+1; 
ballY = 0; 
} 
void draw() { 
system("cls"); 
//Topwall 
for(int i=0;i<= WIDTH+1;i++) 
printf("#"); 
printf("\n"); 
//Sidewalls 
for (int i = 0; i < HEIGHT; i++) { 
for(int j=0;j<=WIDTH;j++){ 
if(j==0|| j==WIDTH) 
printf("#"); 
elseif(i==ballY&&j==ballX) printf("O"); // 
Ball 
else if(i==HEIGHT- 1&&j== basketX) 
printf("U"); // Basket 
else 
printf(""); 
} 
printf("\n"); 
} 
//Bottomwall 
for(int i=0;i<= WIDTH+1;i++) 
printf("#"); 
printf("\nScore:%d",score); 
} 
voidinput(){ 
if(_kbhit()){ 
char ch=_getch(); 
if(ch=='a'||ch=='A') 
basketX--; 
else if(ch=='d'||ch=='D') 
basketX++; 
else if(ch=='x'||ch=='X') 
gameOver = 1; 
} 
} 
voidlogic(){ 
ballY++; 
//Catch condition 
if(ballY== HEIGHT-1){ 
if(ballX==basketX){ 
score++; 
ballY= 0; 
ballX=rand() %(WIDTH-2)+1; 
}else{ 
gameOver=1;//Missedtheball 
} 
} 
} 
intmain(){ 
setup(); 
while(!gameOver){ 
draw(); 
input(); 
logic(); 
Sleep(150); 
} 
system("cls"); 
printf("GAMEOVER!\n"); 
printf("FinalScore:%d\n",score); 
return0; 
}
