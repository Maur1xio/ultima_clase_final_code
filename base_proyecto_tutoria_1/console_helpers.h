#pragma once
#include <string>

using namespace std;

void resetColors();

void goToXY(int x, int y);
void printTextCenter(int width, string text, int y);

bool changeWindowSize(int width, int height);
bool lockNoScroll(int width, int height);

void setTextColorRGB(int r, int g, int b);
void setBackgroundColor(int r, int g, int b);

void fillBackgroundRGB(int r, int g, int b);

