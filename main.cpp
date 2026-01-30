//
// Created by tyza66 on 2026/1/30.
// https://github.com/tyza66/CppWebStart
//
#include <iostream>
#include <drogon/drogon.h>
using namespace drogon;

int main() {
    std::cout << "Test Drogon!" << std::endl;

    app().registerHandler("/test",  // 路径不带 ? 和参数
       [](const HttpRequestPtr& req,
          std::function<void(const HttpResponsePtr&)>&& callback)
       {
           // 从查询字符串中获取参数
           auto name = req->getParameter("username");
           if (name.empty()) name = "world"; // 默认值

           Json::Value json;
           json["result"] = "ok";
           json["message"] = "hello, " + name;
           auto resp = HttpResponse::newHttpJsonResponse(json);
           callback(resp);
       },
       {Get});

    app().loadConfigFile("./config.yaml").run();

    return 0;
}