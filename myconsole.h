
#include <iostream>
#include <windows.h>
#include "myconsole.h"
#include "mygraphics.h"
using namespace std;

int main() {
    //task 1
    {
        ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
        Sleep(500);
        COLORREF brown = RGB(150, 75, 0);
        COLORREF black = RGB(0, 0, 0);
        COLORREF red = RGB(255, 0, 0);
        COLORREF blue = RGB(0, 0, 255);
        COLORREF yellow = RGB(255, 255, 0);
        COLORREF green = RGB(0, 255, 0);
        COLORREF white = RGB(255, 255, 255);
        char text[] = "MY HOUSE";

        myRect(200, 200, 600, 500, black, brown);
        myLine(200, 200, 400, 80, white);
        myLine(400, 80, 600, 200, white);
        myLine(600, 200, 200, 200, white);
        myRect(310, 350, 390, 500, white, red);
        myRect(230, 260, 290, 320, black, blue);
        myRect(450, 260, 510, 320, black, blue);
        myEllipse(520, 60, 590, 130, yellow, yellow);
        myLine(50, 500, 900, 500, green);
        myDrawText(200, 550, 25, text, white, black);
        CheckKeyPressed1();
    }
    {
        ClearScreen();
        ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
        Sleep(500);

        for (int i = 0; i < 10; i++)
        {
            int x = 60 + i * 70;
            int size = 15 + i * 5;

            COLORREF colour = RGB(i * 28, 0, 255 - i * 28);

            myEllipse(x, 100, x + size, 100 + size, colour, colour);
        }

        CheckKeyPressed1();
        return 0;
    }
}