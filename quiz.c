#include <stdio.h>
#include <stdlib.h>
#define max 100
#include <string.h>
#include<ctype.h>

int high_score=0;
int high_won=0;
int i=0;
int ok=1;
int score=0;
char choix;
char rep;
int score_echauf=0;





typedef struct q
    {
        char enonce[max];
        char repA[max];
        char repB[max];
        char repC[max];
        char repD[max];
        char reponse;
    }q;

    q quest[23];

typedef struct q1
    {
        char enonce[max];
        char repA[max];
        char repB[max];
        char repC[max];
        char repD[max];
        char reponse;
    }q1;

    q1 quest1[3];

void interface2()
{
    printf("\t\t\t\t---------------------------------------------------\n");
    printf("\t\t\t\t> Press S to start the game\n");
    printf("\t\t\t\t> Press V to view the highest score\n");
    printf("\t\t\t\t> Press R to reset score\n");
    printf("\t\t\t\t> Press H for help\n");
    printf("\t\t\t\t> Press Q to quit\n");
    printf("\t\t\t\t---------------------------------------------------\n");
}





void echauff()
{


        for(i=0;i<3;i++){
        printf("\t\t\t\t%d.%s\n",i+1,quest1[i].enonce);
        printf("\t\t\t\t\tA.%s\t\tB.%s\n\t\t\t\t\tC.%s\t\tD.%s\n\n",quest1[i].repA,quest1[i].repB,quest1[i].repC,quest1[i].repD);
        do
        {
        printf("\t\t\t\t\t\t-->\t");
        scanf(" %c",&rep);
        }
        while(toupper(rep)!='A' && toupper(rep)!='B' && toupper(rep)!='C' && toupper(rep)!='D');
        printf("\n\n");
        if(toupper(rep)==quest1[i].reponse)
        {
            printf("\t\t\t\t\t\t\tCORRECT!\n");
            printf("\n\n");
            score_echauf++;
        }
        else
        {
        printf("\t\t\t\t\t\tIncorrect. The correct answer is %c\n",quest1[i].reponse);
        printf("\n\n");
        }

        }
}



void interface()
{
    printf("\t\t\t\t\t\t C PROGRAM QUIZ GAME\n");
    printf("\t\t\t\t---------------------------------------------------\n");
    printf("\t\t\t\t\t\t      WELCOME \n");
    printf("\t\t\t\t\t\t        TO \n");
    printf("\t\t\t\t\t\t     THE GAME \n");
    printf("\t\t\t\t___________________________________________________\n");

}

void view()
{
    system("cls");
    if(high_score<=10)
        high_won=high_score*25000;
    else if (high_score<=20)
        high_won=(high_score-10)*50000 + 250000;
    else
        high_won=25000+500000+(high_score-20)*100000;
    printf("\t\t\t        _____________________________________________________\n");
    printf("\t\t\t\t\tYOUR HIGHEST SCORE UNTIL NOW IS %d\n\n",high_score);
    printf("\t\t\t\t\tYOUR MAXIMUM PRIZE WON IS $%d\n",high_won);
    printf("\t\t\t        _____________________________________________________\n");


}


void question()
{
    strcpy(quest1[0].enonce, "In which sport would you perform a slam dunk?");
    strcpy(quest1[0].repA, "Soccer");
    strcpy(quest1[0].repB, "Basketball");
    strcpy(quest1[0].repC, "Tennis");
    strcpy(quest1[0].repD, "Golf");
    quest1[0].reponse ='B';

    strcpy(quest1[1].enonce,"Which country is famous for its passion for cricket?");
    strcpy(quest1[1].repA, "Brazil");
    strcpy(quest1[1].repB, "Australia");
    strcpy(quest1[1].repC, "India   ");
    strcpy(quest1[1].repD, "Canada");
    quest1[1].reponse ='C';

    strcpy(quest1[2].enonce, "Who is often referred to as 'The Greatest' in the history of boxing?");
    strcpy(quest1[2].repA, "Mike Tyson");
    strcpy(quest1[2].repB, " Floyd Mayweather");
    strcpy(quest1[2].repC, "Muhammad Ali");
    strcpy(quest1[2].repD, "Manny Pacquiao");
    quest1[2].reponse ='C';

    strcpy(quest[0].enonce, "What is the capital of France?");
    strcpy(quest[0].repA, "Paris");
    strcpy(quest[0].repB, "Rome");
    strcpy(quest[0].repC, "Madrid");
    strcpy(quest[0].repD, "Berlin");
    quest[0].reponse = 'A';

    strcpy(quest[1].enonce, "Which planet is known as the Red Planet?");
    strcpy(quest[1].repA, "Venus");
    strcpy(quest[1].repB, "Mars");
    strcpy(quest[1].repC, "Jupiter");
    strcpy(quest[1].repD, "Saturn");
    quest[1].reponse = 'B';

    strcpy(quest[2].enonce, "What is the largest mammal?");
    strcpy(quest[2].repA, "Elephant");
    strcpy(quest[2].repB, "Blue Whale");
    strcpy(quest[2].repC, "Giraffe\t");
    strcpy(quest[2].repD, "Gorilla");
    quest[2].reponse = 'B';

    strcpy(quest[3].enonce, "Which country is known as the Land of the Rising Sun?");
    strcpy(quest[3].repA, "China");
    strcpy(quest[3].repB, "South Korea");
    strcpy(quest[3].repC, "Japan ");
    strcpy(quest[3].repD, "Vietnam");
    quest[3].reponse = 'C';

    strcpy(quest[4].enonce, "Who wrote 'Romeo and Juliet'?");
    strcpy(quest[4].repA, "Charles Dickens");
    strcpy(quest[4].repB, "William Shakespeare");
    strcpy(quest[4].repC, "Jane Austen\t\t");
    strcpy(quest[4].repD, "F. Scott Fitzgerald");
    quest[4].reponse = 'B';

    strcpy(quest[5].enonce, "What is the largest planet in our solar system?");
    strcpy(quest[5].repA, "Earth");
    strcpy(quest[5].repB, "Mars");
    strcpy(quest[5].repC, "Jupiter");
    strcpy(quest[5].repD, "Saturn");
    quest[5].reponse = 'C';

    strcpy(quest[6].enonce, "In which year did the Titanic sink?");
    strcpy(quest[6].repA, "1905");
    strcpy(quest[6].repB, "1912 ");
    strcpy(quest[6].repC, "1923   ");
    strcpy(quest[6].repD, "1931");
    quest[6].reponse = 'B';

    strcpy(quest[7].enonce, "Which gas do plants absorb from the atmosphere?");
    strcpy(quest[7].repA, "Oxygen");
    strcpy(quest[7].repB, "Nitrogen");
    strcpy(quest[7].repC, "Carbon Dioxide");
    strcpy(quest[7].repD, "Hydrogen");
    quest[7].reponse = 'C';

    strcpy(quest[8].enonce, "Who developed the theory of relativity?");
    strcpy(quest[8].repA, "Isaac Newton");
    strcpy(quest[8].repB, "Albert Einstein");
    strcpy(quest[8].repC, "Galileo Galilei");
    strcpy(quest[8].repD, "Stephen Hawking");
    quest[8].reponse = 'B';

    strcpy(quest[9].enonce, "Which instrument measures atmospheric pressure?");
    strcpy(quest[9].repA, "Thermometer");
    strcpy(quest[9].repB, "Hydrometer");
    strcpy(quest[9].repC, "Barometer\t");
    strcpy(quest[9].repD, "Anemometer");
    quest[9].reponse = 'C';

    strcpy(quest[10].enonce, "Which language is commonly used for web development?");
    strcpy(quest[10].repA, "Java\t");
    strcpy(quest[10].repB, "Python");
    strcpy(quest[10].repC, "HTML/CSS ");
    strcpy(quest[10].repD, "C++");
    quest[10].reponse = 'C';

    strcpy(quest[11].enonce, "What is the powerhouse of the cell?");
    strcpy(quest[11].repA, "Nucleus\t");
    strcpy(quest[11].repB, "Mitochondria");
    strcpy(quest[11].repC, "Golgi Apparatus");
    strcpy(quest[11].repD, "Endoplasmic Reticulum");
    quest[11].reponse = 'B';

    strcpy(quest[12].enonce, "Who is known as the 'Father of Computer Science'?");
    strcpy(quest[12].repA, "Bill Gates");
    strcpy(quest[12].repB, "Steve Jobs");
    strcpy(quest[12].repC, "Alan Turing");
    strcpy(quest[12].repD, "Mark Zuckerberg");
    quest[12].reponse = 'C';

    strcpy(quest[13].enonce, "What is the chemical symbol for gold?");
    strcpy(quest[13].repA, "Ge");
    strcpy(quest[13].repB, "Au ");
    strcpy(quest[13].repC, "Fe");
    strcpy(quest[13].repD, "Ag");
    quest[13].reponse = 'B';

    strcpy(quest[14].enonce,"Who painted the Mona Lisa ?");
    strcpy(quest[14].repA, "Pablo Picasso\t");
    strcpy(quest[14].repB, "Leonardo da Vinci");
    strcpy(quest[14].repC, "Vincent van Gogh");
    strcpy(quest[14].repD, "Michelangelo");
    quest[14].reponse = 'B';

    strcpy(quest[15].enonce, "What is the smallest prime number?");
    strcpy(quest[15].repA, "0");
    strcpy(quest[15].repB, "1");
    strcpy(quest[15].repC, "2 ");
    strcpy(quest[15].repD, "3");
    quest[15].reponse = 'C';

    strcpy(quest[16].enonce, "one = three, two = three three = five, six = ?");
    strcpy(quest[16].repA, "three");
    strcpy(quest[16].repB, "five");
    strcpy(quest[16].repC, "twelve");
    strcpy(quest[16].repD, "ten ");
    quest[16].reponse = 'A';

    strcpy(quest[17].enonce, "Which of these numbers is the largest?");
    strcpy(quest[17].repA,"10/3");
    strcpy(quest[17].repB,"1/3");
    strcpy(quest[17].repC,"3.01");
    strcpy(quest[17].repD,"1.333");
    quest[17].reponse = 'A';

    strcpy(quest[18].enonce, "In which ocean does the Amazon River flow?");
    strcpy(quest[18].repA,"Atlantic Ocean");
    strcpy(quest[18].repB,"Indian Ocean");
    strcpy(quest[18].repC,"Pacific Ocean\t");
    strcpy(quest[18].repD,"Arctic Ocean");
    quest[18].reponse = 'A';

    strcpy(quest[19].enonce, "Which country is Kuala Lumpur the capital of?");
    strcpy(quest[19].repA,"Cambodia");
    strcpy(quest[19].repB,"Sri Lanka");
    strcpy(quest[19].repC,"Malaysia");
    strcpy(quest[19].repD,"Singapore");
    quest[19].reponse = 'C';

    strcpy(quest[20].enonce, "What are the two letters that replace the question marks in this sequence?\n\t\t\t\t\t\t J F M A ? ? J A S O N D\n");
    strcpy(quest[20].repA,"T W");
    strcpy(quest[20].repB,"M J");
    strcpy(quest[20].repC,"E F");
    strcpy(quest[20].repD,"A P");
    quest[20].reponse = 'B';

    strcpy(quest[21].enonce, "In the TV series Breaking Bad,what is the nickname of Walter White's methamphetamine product, known for its high purity and distinct blue color?");
    strcpy(quest[21].repA,"Blue Sky");
    strcpy(quest[21].repB,"Crystal Blue");
    strcpy(quest[21].repC,"Blue Ice");
    strcpy(quest[21].repD,"Pure Blue");
    quest[21].reponse = 'B';

    strcpy(quest[22].enonce, "Which letter can replace the question mark in this sequence?\n\t\t\t\t\t\t f, e, ? , r, h");
    strcpy(quest[22].repA,"b");
    strcpy(quest[22].repB,"i");
    strcpy(quest[22].repC,"m");
    strcpy(quest[22].repD,"d");
    quest[22].reponse = 'B';

    }

void easy()
{
    score = 0 ;
    int i=0;
    ok=1;
    while(ok && i < 10)
        {
        printf("\t\t\t\t\t%d.%s\n\n",i+1,quest[i].enonce);
        printf("\t\t\t\t\t\tA.%s\t\tB.%s\n\t\t\t\t\t\tC.%s\tD.%s\n\n",quest[i].repA,quest[i].repB,quest[i].repC,quest[i].repD);
        do{
        printf("\t\t\t\t-->\t");
        scanf(" %c",&rep);}
        while(toupper(rep)!='A'&& toupper(rep)!='B' && toupper(rep)!='C' && toupper(rep)!='D');
        printf("\n\n");
        if(toupper(rep)==quest[i].reponse)
            {
            printf("\t\t\t\t\t\tCORRECT!\n");
            printf("\n\n");
            score++;
            i++;
            }
        else
        {
        ok=0;
        system("cls");
        printf("\t\t\t\tIncorrect. The correct answer is %c\n\n",quest[i].reponse);
        printf("\t\t\t\t\t\tYOU LOST :(\n\n");
        printf("\t\t\t\t\tYOUR GAINS ARE : $%d \n\n",score*25000);
        }
        }

    if (score==10)
    {
            system("cls");
            printf("\t\t\t\t---------------------------------------------------\n");
            printf("\n\t\t\t\t\tGOOD JOB\n");
            printf("\t\t\t\t\tYOU MANAGED TO GET $250.000\n");
            printf("\t\t\t\t---------------------------------------------------\n");

    }if (score>high_score)
        high_score=score;}

void medium()
{
        ok=1;
        int i=10;
        while(ok && 10<=i && i< 20)
        {
        printf("\t\t\t\t\t%d.%s\n",i-9,quest[i].enonce);
        printf("\t\t\t\t\t\tA.%s\t\tB.%s\n\t\t\t\t\t\tC.%s\t\tD.%s\n\n",quest[i].repA,quest[i].repB,quest[i].repC,quest[i].repD);
        do{
        printf("\t\t\t\t-->\t");
        scanf(" %c",&rep);}
        while(toupper(rep)!='A'&& toupper(rep)!='B' && toupper(rep)!='C' && toupper(rep)!='D');
        printf("\n\n");
        printf("\n\n");
        if(toupper(rep)==quest[i].reponse)
                   {
            printf("\t\t\t\t\t\tCORRECT !\n");
            printf("\n\n");
            score++;
            i++;
            }
        else
        {
        ok=0;
        system("cls");
        printf("\t\t\t\tIncorrect. The correct answer is %c\n",quest[i].reponse);
        printf("\t\t\t\t\t\tYou lost:( \n");
        printf("\t\t\t\t\tYOUR GAINS ARE : $%d \n\n",score*50000);

        }
        }


         if (score==10)
    {printf("\t\t\t        _____________________________________________________\n");
            printf("\n\t\t\t\t\t\tGOOD JOB\n");
            printf("\t\t\t\t\tYOU MANAGED TO GET $500.000\n");



}if (score>high_score)
        high_score=score;}

void hard()
{
        int i=0;
        ok=1;
        while(ok && i < 10)
        {
        printf("\t\t\t\t\t%d.%s\n",i+1,quest[i].enonce);
        printf("\t\t\t\t\t\tA.%s\t\tB.%s\n\t\t\t\t\t\tC.%s\tD.%s\n\n",quest[i].repA,quest[i].repB,quest[i].repC,quest[i].repD);
        do{
        printf("\t\t\t\t-->\t");
        scanf(" %c",&rep);}
        while(toupper(rep)!='A'&& toupper(rep)!='B' && toupper(rep)!='C' && toupper(rep)!='D');
        printf("\n\n");
        if(toupper(rep)==quest[i].reponse)
               {
            printf("\t\t\t\t\t\tCORRECT !\n");
            printf("\n\n");
            score++;
            i++;
            }
        else
        {
            ok=0;
            system("cls");
            printf("\t\t\t\tIncorrect. The correct answer is %c\n",quest[i].reponse);
            printf("\t\t\t\t\t\tYou lost:(\n");
            printf("\t\t\t\t\tYOUR GAINS ARE : $%d \n\n",score*25000);
        }
        }
        if (score>high_score)
            high_score=score;

        if (score == 10)
            {
            printf("\t\t\t        _____________________________________________________\n");
            printf("\n\t\t\t\t\t\tGOOD JOB\n");
            printf("\t\t\t\t\tYOU MANAGED TO GET $250.000\n");
            printf("\t\t\t\t\tNOW LETS SCALE THINGS UP FOR MORE\n\n");
            printf("\t        \t\t_____________________________________________________\n");
            while(ok && i < 20)
            {
            printf("\t\t\t\t\t%d.%s\n",i+1,quest[i].enonce);
            printf("\t\t\t\t\t\tA.%s\t\tB.%s\n\t\t\t\t\t\tC.%s\t\tD.%s\n\n",quest[i].repA,quest[i].repB,quest[i].repC,quest[i].repD);
            do{
            printf("\t\t\t\t-->\t");
            scanf(" %c",&rep);}
            while(toupper(rep)!='A'&& toupper(rep)!='B' && toupper(rep)!='C' && toupper(rep)!='D');
            printf("\n\n");
            if(toupper(rep)==quest[i].reponse)
                {
                printf("\t\t\t\t\t\tCORRECT !\n");
                printf("\n\n");
                score++;
                i++;
                }
            else
            {
            ok=0;
            system("cls");
            printf("\t\t\t\tIncorrect. The correct answer is %c\n",quest[i].reponse);
            printf("\t\t\t\tYou lost:(");
            printf("\t\t\t\t\tYOUR GAINS ARE : $%d \n\n",(score-10)*50000+250000);}}
            if (score>high_score)
                    high_score=score;
            if (score==20)
                {
                printf("\t\t\t        _____________________________________________________\n");
                printf("\n\t\t\t\t\tWOW YOU ARE REALLY A CHAMPION !!! \n");
                printf("\t\t\t\t\tNOW YOU WON $750.000 \n");
                printf("\t\t\t\t\tAND IT SEEMS YOUR SEEKING FOR MORE \n");
                printf("\t\t\t\t\tTHIS LAST PART WILL SHOW WHO THE BOSS IS \n");
                printf("\t\t\t        _____________________________________________________\n\n");
                while(ok && i < 23)
                {
                printf("\t\t\t\t\t%d.%s\n",i+1,quest[i].enonce);
                printf("\t\t\t\t\t\tA. %s\t\tB. %s\n\t\t\t\t\t\tC. %s\t\tD. %s\n\n",quest[i].repA,quest[i].repB,quest[i].repC,quest[i].repD);
                do{
                printf("\t\t\t\t-->\t");
                scanf(" %c",&rep);}
                while(toupper(rep)!='A'&& toupper(rep)!='B' && toupper(rep)!='C' && toupper(rep)!='D');
                printf("\n\n");
                if(toupper(rep)==quest[i].reponse)
                    {
                    printf("\t\t\t\t\t\tCORRECT !\n");
                    printf("\n\n");
                    score++;
                    i++;
                    }
                else
                {
                ok=0;
                system("cls");
                printf("\t\t\t\tIncorrect. The correct answer is %c\n",quest[i].reponse);}}
                if (score>high_score)
                    high_score=score;

                if (score == 22)
                {
                printf("\t\t\t        _____________________________________________________\n");
                printf("\n\t\t\t\t\t\tNOT BAD , BUT NOT A BOSS YET\n");
                printf("\t\t\t\t\tYOU MANAGED TO GET $875.000\n\n");
                printf("\t        \t\t_____________________________________________________\n");
                }
                else if (score == 21){
                printf("\t\t\t        _____________________________________________________\n");
                printf("\n\t\t\t\t\t\tNOT BAD , BUT NOT A BOSS YET\n");
                printf("\t\t\t\t\tYOU MANAGED TO GET $800.000\n\n");
                printf("\t\t\t        _____________________________________________________\n");
                }
                else if (score == 20){
                printf("\t\t\t        _____________________________________________________\n");
                printf("\n\t\t\t\t\t\tI GUESS YOU ARE NOT A BOSS AFTER ALL\n");
                printf("\t\t\t\t\tYOU MANAGED TO GET ONLY $750.000\n\n");
                printf("\t        _____________________________________________________\n");
                }

                }
                }
                if (score == 23){
                        printf("\t\t\t        _____________________________________________________\n");
                        printf("\n\t\t\t\t\t\tGOOD JOB\n");
                        printf("\t\t\t\t\tYOU MANAGED TO GET $1.000.000\n\n");
                        printf("\t        \t\t_____________________________________________________\n");

                        }
}


void start()
{
    system("cls");
    printf("\t\t\t        _____________________________________________________\n\n");
    printf("\t\t\t\t\t    OKAY , TO GET YOU STARTED \n\n");
    printf("\t\t\t\t\t\t     YOU\n\n");
    printf("\t\t\t\tNEED TO PASS AT LEAST 2 OUT OF THESE 3 QUESTIONS\n");
    printf("\t\t\t        _____________________________________________________\n\n");
    echauff();
    if (score_echauf<2)
    {
        system("cls");
        printf("\t\t\t\tSORRY YOU PASSED ONLY %d OUT OF 3 QUESTIONS\n",score_echauf);
        printf("\t\t\t\t\tYOU CAN NOT START THE GAME YET \n\n");
        printf("\t\t\t        ___________________________________________________\n");
    }
    else
    {
        system("cls");
        printf("\t\t\t\tGOOD JOB !! NOW LETS START THE REAL GAME\n");
        printf("\t\t\t        _____________________________________________________\n");
        printf("\t\t\t        _____________________________________________________\n");
        printf("\t\t\t\t\t\tChoose the difficulty :\n\n");
        printf("\t\t\t\t E : Easy (250.000$) \n");
        printf("\t\t\t\t M : Medium (500.000$) \n");
        printf("\t\t\t\t H : Hard (1.000.000$) \n");
        printf("\t\t\t        _____________________________________________________\n");
        printf("\t\t\t\t\t-->  ");
        do{
        scanf(" %c",&choix);
        system("cls");
        }while(toupper(choix)!='E' && toupper(choix)!='M' && toupper(choix)!='H');
        if (toupper(choix)=='E')
            {easy();}
        else if(toupper(choix)=='M')
            {medium();}
        else if(toupper(choix)=='H')
            {hard();}
    }}


void help(){
    system("cls");
    printf("\t        \t\t_____________________________________________________\n");
    printf("\t\t\t\t\t\t  HOW TO PLAY ? \n\n\t\t\t\t\t\t  OBJECTIVE:\n\n");
    printf("\t\t\t\tThe goal of the game is to answer as many \n\t\t\t\tquestions correctly as possible and earn points.\n");
    printf("\t        \t\t_____________________________________________________\n");
    printf("\t\t\t\t\t\t  GAME MECHANICS:\n\n\t\t\t\tYou will be presented with a series of questions.\n");
    printf("\t\t\t\tChoose the correct answer from the options provided.\n");
    printf("\t        \t\t_____________________________________________________\n");
printf("\t\t\t\t\t\t  SCORING:\n\n\t\t\t\tPoints are awarded for each correct answer.\n\t\t\t\tSome questions may have higher point values than others.\n");
printf("\t        \t\t_____________________________________________________\n");
printf("\n\t\t\t\tif you want something else just call 911 \n\n");

}

void reset(){
    high_score = 0 ;
    high_won = 0 ;
    view();

}

void choice()
{
    do {
    printf("\t\t\t\t\t-->  ");
    scanf(" %c",&choix);
    }while(toupper(choix)!= 'S' && toupper(choix)!= 'H' && toupper(choix)!= 'V' && toupper(choix)!= 'R' && toupper(choix)!= 'Q' );
    if (toupper(choix)=='S')
        {start();}
    else if(toupper(choix)=='H')
        {help();}
    else if(toupper(choix)=='V')
        {view();}
    else if(toupper(choix)=='R')
        {reset();}
    else if(toupper(choix)=='Q')
    {exit(0);}

    }

int main()
{
    interface();
    question();
    while(1){
        interface2();
        choice();}
    return 0;
}
