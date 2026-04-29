
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>

int main(int argc, char* argv[]) {
    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window* window = SDL_CreateWindow("SDL3 Test", 800, 600, 0);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, nullptr);
    SDL_Surface* surface = IMG_Load("C:/Users/DELL/Pictures/Screenshots/IMG1.png");
    SDL_Texture* texture = SDL_CreateTextureFromSurface(renderer, surface);
    SDL_DestroySurface(surface);

    SDL_Surface* surface1 = IMG_Load("C:/Users/DELL/Pictures/Screenshots/IMG1.png");
    SDL_Texture* texture1 = SDL_CreateTextureFromSurface(renderer, surface);
    SDL_DestroySurface(surface1);

    SDL_FRect imgrect  = { 300, 50, 200, 200 };
    SDL_FRect imgrect1 = { 300, 450, 200, 200 };
    SDL_FRect imgrect2 = { 100, 250, 200, 200 };
    SDL_FRect imgrect3 = { 500, 250, 200, 200 };


    bool running = true;
    SDL_Event event;
    while (running) {
        SDL_RenderClear(renderer);
        SDL_RenderTexture(renderer, texture, NULL, &imgrect);
        SDL_RenderTexture(renderer, texture1, NULL, &imgrect1);
        SDL_RenderTexture(renderer, texture1, NULL, &imgrect2);
        SDL_RenderTexture(renderer, texture1, NULL, &imgrect3);

        SDL_RenderPresent(renderer);

    }


        return 0;
    }