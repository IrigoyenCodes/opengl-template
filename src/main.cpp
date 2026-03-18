#include <glad/glad.h>
#include <GLFW/glfw3.h>

#include <iostream>

// Dimensiones de la ventana
const unsigned int SCR_WIDTH = 800;
const unsigned int SCR_HEIGHT = 600;

// Callback para ajustar el viewport cuando se redimensiona la ventana
void framebuffer_size_callback(GLFWwindow* window, int width, int height)
{
    glViewport(0, 0, width, height);
}

// Procesa el input del teclado
void processInput(GLFWwindow *window)
{
    if(glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS)
        glfwSetWindowShouldClose(window, true);
}

int main()
{
    // 1. Inicializar y configurar GLFW
    // --------------------------------
    if (!glfwInit())
    {
        std::cerr << "Fallo al inicializar GLFW" << std::endl;
        return -1;
    }
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

#ifdef __APPLE__
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
#endif

    // 2. Crear ventana de GLFW
    // ------------------------
    GLFWwindow* window = glfwCreateWindow(SCR_WIDTH, SCR_HEIGHT, "OpenGL Template", NULL, NULL);
    if (window == NULL)
    {
        std::cerr << "Fallo al crear la ventana de GLFW" << std::endl;
        glfwTerminate();
        return -1;
    }
    glfwMakeContextCurrent(window);
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);

    // 3. Inicializar GLAD
    // -------------------
    // GLAD gestiona los punteros a las funciones de OpenGL
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
    {
        std::cerr << "Fallo al inicializar GLAD" << std::endl;
        return -1;
    }

    // Opcional: Configurar el color de fondo y habilitar test de profundidad
    glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
    glEnable(GL_DEPTH_TEST);

    // 4. Render Loop
    // --------------
    while (!glfwWindowShouldClose(window))
    {
        // Inputs
        processInput(window);

        // Renderizado
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        // TODO: Agregar dibujo de objetos aquí

        // Intercambiar buffers y eventos
        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    // 5. Terminar y limpiar recursos GLFW
    // -----------------------------------
    glfwTerminate();
    return 0;
}
