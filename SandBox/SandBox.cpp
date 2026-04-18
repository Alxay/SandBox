#include "raylib.h"

int main() {
    InitWindow(800, 600, "Kula");
    int fps = 144;
	float posY = 300;
    float posX = 400;
	float velocityY = 0;
    float velocityX = 30;
    float g = 9.8;

    SetTargetFPS(fps);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(WHITE);
		DrawFPS(700, 10);
        DrawText(TextFormat("VelX: %.2f", velocityX), 10, 10, 20, DARKGREEN);
        DrawText(TextFormat("VelY: %.2f", velocityY), 10, 40, 20, DARKGREEN);
        Vector2 mousePosition = GetMousePosition();

        if (IsMouseButtonDown(MOUSE_BUTTON_LEFT)) {
            velocityX = 0;
            velocityY = 0;
            posX = mousePosition.x;
            posY = mousePosition.y;

       
        }

        if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT)) {
            Vector2 delta = GetMouseDelta();
            float dt = GetFrameTime();

            velocityX = (delta.x / dt)/500;
            velocityY = (delta.y / dt)/500;
        }

        //fizyka
        float delta = GetFrameTime();
        velocityY += g * delta;
        //posY += velocityY * delta;

        if (posY + velocityY < 590 && posY + velocityY > 10) {
            posY += velocityY;
        }
        else {
            velocityY *= -0.8;
        }

        if (posX + velocityX < 790 && posX + velocityX > 10) {
            posX += velocityX;
        }
        else {
            velocityX *= -0.2;
        }



        if (posX < 10 || posY < 10 || posX > 790 || posY > 590) {
            posX = 400;
            posY = 300;
        }




		DrawCircle(posX, posY, 10, RED);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}