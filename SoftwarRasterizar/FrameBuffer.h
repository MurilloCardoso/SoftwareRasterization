#pragma once
#include <cstdint>
#include <list>

struct Framebuffer {
    int width;
    int height;
    uint32_t* color;
    void setPixel(int x, int y, uint32_t c)
    {
        if (x < 0 || y < 0 || x >= width || y >= height)
            return;

        color[y * width + x] = c;
    }
    
    void clearMemory(uint32_t color)
    {
        for (int y = 0; y < height; y++)
        {
            for (int x = 0; x < width; x++)
            {
                setPixel(x, y, color);
            }
        }
    }
    struct Vertex
    {
        float x;
        float y;
    };
    void drawSquare(Vertex p0, Vertex p1) {
        for (int y = p0.y; y < p1.y; y++) {
            for (int x = p0.x; x < p1.x; x++) {
                setPixel(x, y, 0xFFFFFFFF);
            }
        }
    }
    void drawLine(Vertex p0, Vertex p1)
    {
        int dx = p1.x - p0.x;
        int dy = p1.y - p0.y;

        int steps = std::max(abs(dx), abs(dy));

        float x = p0.x;
        float y = p0.y;

        float x_inc = dx / (float)steps;
        float y_inc = dy / (float)steps;

        for (int i = 0; i <= steps; i++)
        {
            setPixel((int)x, (int)y, 0xFFFFFFFF);

            x += x_inc;
            y += y_inc;
        }
    }
//    void drawTriangle(int x, int y,int z) {
//
//    }
};



//struct Triangle
//{
//    Vertex v0;
//    Vertex v1;
//    Vertex v2;
//};