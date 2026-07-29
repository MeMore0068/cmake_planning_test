cmake_minimum_required(VERSION 3.29.0)
project(planning)
set(CMAKE_CXX_STANDARD 17)

#变量和目录设置
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${PROJECT_SOURCE_DIR}/bin) #动态库和exe都指定到bin目录下
# CMAKE_LIBRARY_OUTPUT_DIRECTORY ${PROJECT_SOURCE_DIR}/bin LINUX环境下用
# CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${PROJECT_SOURCE_DIR}/bin 静态库指定

#动态库
aux_source_directory(${PROJECT_SOURCE_DIR}/SRC SRC_LIST)
add_library(common 
SHARED 
${SRC_LIST}
)

target_include_directories(common 
PUBLIC 
${PROJECT_SOURCE_DIR}/include
)

#可执行文件
add_executable(planning_main PLANNING_MAIN.cpp )

target_include_directories(planning_main 
PUBLIC 
${PROJECT_SOURCE_DIR}/include
)

#链接
target_link_libraries(planning_main 
PUBLIC
common
)