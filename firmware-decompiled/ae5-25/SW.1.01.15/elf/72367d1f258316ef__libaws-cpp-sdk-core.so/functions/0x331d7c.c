// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：SetUserAgent
// 地址：0x331d7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetUserAgent(std::__cxx11::string const&) */

void __thiscall Aws::Http::HttpRequest::SetUserAgent(HttpRequest *this,string *param_1)

{
  (**(code **)(*(int *)this + 0x10))(this,"user-agent",param_1);
  return;
}
