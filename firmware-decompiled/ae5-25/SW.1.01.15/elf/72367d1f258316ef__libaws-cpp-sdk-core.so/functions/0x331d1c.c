// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：SetContentLength
// 地址：0x331d1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetContentLength(std::__cxx11::string const&) */

void __thiscall Aws::Http::HttpRequest::SetContentLength(HttpRequest *this,string *param_1)

{
  (**(code **)(*(int *)this + 0x10))(this,"content-length",param_1);
  return;
}
