#include<simplecpp>
#include<ctime>
#include<conio.h>
#define d1 (p1.getX()-b.getX())*(p1.getX()-b.getX())+(p1.getY()-b.getY())*(p1.getY()-b.getY())
#define d2 (p2.getX()-b.getX())*(p2.getX()-b.getX())+(p2.getY()-b.getY())*(p2.getY()-b.getY())

int main()
{
    initCanvas("Click to start",1000,800);
    Rectangle ground(500,400,1000,400);
    Rectangle outline(500,400,1000,400);
    ground.setFill(true);
    ground.setColor(COLOR("green"));
    Rectangle G1(50,400,100,200);
    Rectangle G2(950,400,100,200);
    Line mid(500,200,500,600);
    Circle cmid(500,400,75);
    Circle b(500,400,20);
    Circle p1(425,400,25);
    Circle p2(575,400,25);
    b.setFill(true);
    p1.setFill(true);
    p2.setFill(true);
    p1.setColor(COLOR("red"));
    p2.setColor(COLOR("blue"));
    b.setColor(COLOR(128,128,128));
    Text score(500,100,"SCORE:");
    Text score1(530,100,0);
    Text score_(534,100,"-");
    Text score2(540,100,0);
    double t=0;
    int s1=0,s2=0;
    Text time(100,100,"Time:");
    Text time_(130,100,t);
    getClick();
    while(t<90)
    {
        t+=0.1;
        if(_kbhit())
        {
            char ch=_getch();
            switch(ch)
            {
                case 'a':
                case 'A':
                            p1.move(-5,0);if(d1<=2050)b.move(-20,0);
                            break;
                case 's':
                case 'S':
                            p1.move(0,5);if(d1<=2050)b.move(0,20);
                            break;
                case 'd':
                case 'D':
                            p1.move(5,0);if(d1<=2050)b.move(20,0);
                            break;
                case 'w':
                case 'W':
                            p1.move(0,-5);if(d1<=2050)b.move(0,-20);
                            break;
                 case 'j':
                 case 'J':
                            p2.move(-5,0);if(d2<=2050)b.move(-20,0);
                            break;
                case 'k':
                case 'K':
                            p2.move(0,5);if(d2<=2050)b.move(0,20);
                            break;
                case 'l':
                case 'L':
                            p2.move(5,0);if(d2<=2050)b.move(20,0);
                            break;
                case 'i':
                case 'I':
                            p2.move(0,-5);if(d2<=2050)b.move(0,-20);
                            break;
                case 'x':
                case 'X':
                            if(d1<=3500)b.move(4*(b.getX()-p1.getX()),3*(b.getY()-p1.getY()));
                            break;
                case 'm':
                case 'M':
                            if(d2<=3500)b.move(4*(b.getX()-p2.getX()),3*(b.getY()-p2.getY()));
                            break;

            }

        }

        b.move(0,0.000001);
        b.move(0,-0.000001);
        double x=b.getX();
        double y=b.getY();
        if(x>1000&&abs(y-400)<100){s1++;b.moveTo(500,400);p1.moveTo(425,400);p2.moveTo(575,400);}
        else if(x>1000){b.moveTo(800,400);p2.moveTo(875,400);}
        if(x<0&&abs(y-400)<100){s2++;b.moveTo(500,400);p1.moveTo(425,400);p2.moveTo(575,400);}
        else if(x<0){b.moveTo(200,400);p1.moveTo(125,400);}
        if(y>600)b.moveTo(x,580);
        if(y<200)b.moveTo(x,220);
        score1.reset(530,100,s1);
        score2.reset(540,100,s2);
        time_.reset(130,100,t);

    }
    Text over(500,400,"GAME OVER");
    cout<<"Player 1 score:"<<s1<<endl;
    cout<<"Player 2 score:"<<s2<<endl;
    wait(5);


    return 0;




}
