#include <bits/stdc++.h>
#include <cmath>
#include <cstdio>

int main(){
    int scale = 2;
    int width = 20 * scale;
    int height = 10 * scale;

    float angle = 0;

    for(;;){
        float step = 2 * M_PI / 3;
    float x1 = cosf(angle + step * 0) * width  * 0.5 + width  * 0.5;
    float y1 = sinf(angle + step * 0) * height * 0.5 + height * 0.5;
    float x2 = cosf(angle + step * 1) * width  * 0.5 + width  * 0.5;
    float y2 = sinf(angle + step * 1) * height * 0.5 + height * 0.5;
    float x3 = cosf(angle + step * 2) * width  * 0.5 + width  * 0.5;
    float y3 = sinf(angle + step * 2) * height * 0.5 + height * 0.5;

    int r1 = 255, g1 =   0, b1 = 0;
    int r2 = 0  , g2 = 255, b2 = 0;
    int r3 = 0  , g3 =   0, b3 = 255;
    
    for(int y = 0; y < height; y++){
        for(int x = 0; x < width; x++){
            float det = (x1 - x3) * (y2 - y3) - (x2 - x3) * (y1 - y3);
            float u1 = (y2 - y3) * (x - x3) / det - (x2 - x3) * (y - y3) / det;
            float u2 = (x1 - x3) * (y - y3) / det - (y1 - y3) * (x - x3) / det;
            float u3 = 1 - u1 - u2;
            
            if(u1 < 0 || u1 > 1 || u2 < 0 || u2 > 1 || u3 < 0 || u3 > 1){
                printf(" ");
                continue;
            }

            int r = u1 * r1 + u2 * r2 + u3 * r3;
            int g = u1 * g1 + u2 * g2 + u3 * g3;
            int b = u1 * b1 + u2 * b2 + u3 * b3;

            printf("\033[38;2:%d;%d;%dm█", r, g, b);
        }
        std::cout << std::endl;
    }
    
    printf("\033[%dA", height);
    printf("\033[%dD", width);
    printf("\033[0m");

    angle += 0.01;
    usleep(16 * 1000);
    }
    
    printf("\033[0m\n");
    return 0;
}
