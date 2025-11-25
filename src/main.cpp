#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>

// Window dimensions
const int WINDOW_WIDTH = 800;
const int WINDOW_HEIGHT = 600;

// Called when window is resized
void framebuffer_size_callback(GLFWwindow* window, int width, int height) {
    glViewport(0, 0, width, height);
}

// Check if user pressed ESC to close window
void processInput(GLFWwindow* window) {
    if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS) {
        glfwSetWindowShouldClose(window, true);
    }
}

int main() {
    // ===== STEP 1: Initialize GLFW =====
    if (!glfwInit()) {
        std::cout << "Failed to initialize GLFW" << std::endl;
        return -1;
    }

    // Tell GLFW we want OpenGL 3.3
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    // ===== STEP 2: Create Window =====
    GLFWwindow* window = glfwCreateWindow(
        WINDOW_WIDTH, 
        WINDOW_HEIGHT, 
        "Memory Arena - OpenGL 3.3", 
        nullptr, 
        nullptr
    );

    if (!window) {
        std::cout << "Failed to create GLFW window" << std::endl;
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);

    // ===== STEP 3: Load OpenGL Functions with GLAD =====
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cout << "Failed to initialize GLAD" << std::endl;
        return -1;
    }

    // ===== STEP 4: Set Viewport =====
    glViewport(0, 0, WINDOW_WIDTH, WINDOW_HEIGHT);

    // Print success message
    std::cout << "OpenGL initialized successfully!" << std::endl;
    std::cout << "OpenGL Version: " << glGetString(GL_VERSION) << std::endl;

    // ===== STEP 5: Main Loop (Game Loop) =====
    while (!glfwWindowShouldClose(window)) {
        // Handle input
        processInput(window);

        // Clear screen to dark cyan color
        glClearColor(0.0f, 0.2f, 0.2f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        // Swap buffers (show what we drew)
        glfwSwapBuffers(window);

        // Check for events (mouse, keyboard)
        glfwPollEvents();
    }

    // ===== STEP 6: Cleanup =====
    glfwTerminate();
    return 0;
}