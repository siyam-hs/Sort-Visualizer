#include <stdio.h>
#include <stdlib.h>
#include "raylib.h"

#define WIDTH 900
#define HEIGHT 600
#define COUNT 101

int number[COUNT];

void draw_bars(){
    for(int i = 0; i < COUNT; i++)
    {
        int value = number[i];
        int bar_height = value*HEIGHT*0.95f/COUNT;
        DrawRectangle( ((float)i/COUNT)*WIDTH, (HEIGHT*0.75-bar_height)+148, WIDTH/COUNT-2, bar_height, BLUE); 
    }
}

void Init_random_numbers(){
    for(int i = 0; i < COUNT; ++i)
    {
        number[i] = i;
    }

    for(int i = COUNT-1; i >= 0; i--)
        {

        int j = rand() % (i+1);

        int tmp = number[i];
        number[i] = number[j];
        number[j] = tmp;

        }
    }
    //SORTING ALGORITHAM
void sort(){
    static int i = 0;
    if(i < COUNT - 1){
        int current_value = number[i];
        int next_value = number[i+1];

    if(current_value > next_value){

        int tmp = number[i];
        number[i] = number[i+1];
        number[i+1] = tmp;
      }
        i++;
    }
    else {
        i = 0;
        return;
    }
}

int main(){

    Init_random_numbers();
    InitWindow(WIDTH, HEIGHT, "Sort visualizer");
    SetTargetFPS(COUNT*1.5f);

    while(!WindowShouldClose())
    {
        sort();
        BeginDrawing();

            ClearBackground(RAYWHITE);
            draw_bars();

        EndDrawing();
     }
    
    CloseWindow();
    return 0;
}