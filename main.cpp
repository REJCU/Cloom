#include "raylib.h"
#include <math.h>
#include <mutex>

#define SCREEN_WIDTH 800
#define SCREEN_HEIGHT 450
#define MAP_SIZE 8

// define the level with cube


int main() {
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Cloom");

    
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        



        BeginDrawing();
            ClearBackground(BLACK);

            DrawText("Hello World", SCREEN_HEIGHT/2, SCREEN_WIDTH/2, 20, WHITE);
        EndDrawing();

    }


CloseWindow();

return 0;
}
