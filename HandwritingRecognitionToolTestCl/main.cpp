#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <opencv2/opencv.hpp>
#include <tesseract/baseapi.h>
#include <leptonica/allheaders.h>
#include <iostream>

int main() {
    // Test GLFW
    if (!glfwInit()) {
        std::cout << "GLFW FAILED" << std::endl;
        return -1;
    }
    std::cout << "GLFW OK" << std::endl;

    // Test OpenCV
    std::cout << "OpenCV version: " << CV_VERSION << std::endl;

    // Test Tesseract
    tesseract::TessBaseAPI ocr;
    if (ocr.Init("C:\\tessdata", "eng")) {
        std::cout << "Tesseract FAILED - check tessdata path" << std::endl;
    }
    else {
        std::cout << "Tesseract OK" << std::endl;
    }

    // Test OpenGL window
    GLFWwindow* window = glfwCreateWindow(640, 480, "Setup Test", NULL, NULL);
    if (!window) {
        std::cout << "Window creation FAILED" << std::endl;
        glfwTerminate();
        return -1;
    }
    glfwMakeContextCurrent(window);

    // Test GLEW
    if (glewInit() != GLEW_OK) {
        std::cout << "GLEW FAILED" << std::endl;
        return -1;
    }
    std::cout << "GLEW OK" << std::endl;
    std::cout << "OpenGL version: " << glGetString(GL_VERSION) << std::endl;

    std::cout << "\n=== ALL SYSTEMS OK - Setup Complete! ===" << std::endl;

    glfwDestroyWindow(window);
    glfwTerminate();
    return 0;
}