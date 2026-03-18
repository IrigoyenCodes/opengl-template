# OpenGL Template

Una plantilla básica para inicializar un proyecto de OpenGL con C++, GLFW, GLAD y GLM usando `vcpkg` y `CMake`.

## Requisitos previos

1. Computadora con compilador C++ (Ej. Visual Studio MSVC o MinGW).
2. [CMake](https://cmake.org/download/) instalado y disponible en la consola.
3. [vcpkg](https://github.com/microsoft/vcpkg) instalado en `C:\vcpkg` (o actualiza el `CMakeLists.txt` con tu ruta).

## Dependencias

Instalar las librerías necesarias ejecutando en una consola:

```powershell
C:\vcpkg\vcpkg.exe install glfw3 glad glm
```

## Construir y Ejecutar

1. Abre una terminal (PowerShell o CMD) en la carpeta de este proyecto (`opengl_template`).
2. Crea una carpeta de compilación (build) y entra en ella:

```powershell
mkdir build
cd build
```

3. Configura CMake para usar `vcpkg` como toolchain:

```powershell
cmake -DCMAKE_TOOLCHAIN_FILE=C:/vcpkg/scripts/buildsystems/vcpkg.cmake ..
```

4. Compila el proyecto:

```powershell
cmake --build .
```

5. Ejecuta el binario resultante:

```powershell
.\Debug\OpenGLTemplate.exe
```

*(En Linux / Mac, el ejecutable puede generarse en `build/` directo sin la carpeta `Debug`).*
