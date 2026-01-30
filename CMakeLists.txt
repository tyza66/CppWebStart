cmake_minimum_required(VERSION 4.1)

project(CppWebStart)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 查找库
find_package(yaml-cpp)
find_package(Drogon)
find_package(mysql-concpp)

add_executable(CppWebStart
        main.cpp
)

# 链接库
target_link_libraries(${PROJECT_NAME}
        yaml-cpp::yaml-cpp
        Drogon::Drogon
        mysql::concpp
)

# 复制配置文件到构建目录
configure_file(
        ${CMAKE_CURRENT_SOURCE_DIR}/config.yaml  # 源文件路径
        ${CMAKE_CURRENT_BINARY_DIR}/config.yaml  # 目标路径（构建目录）
        COPYONLY  # 只做复制，不替换变量
)


