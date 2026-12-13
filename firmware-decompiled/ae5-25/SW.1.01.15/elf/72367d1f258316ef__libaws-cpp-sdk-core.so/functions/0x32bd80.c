// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：AddHeader
// 地址：0x32bd80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::AddHeader(std::__cxx11::string const&, std::__cxx11::string&&) */

void __thiscall
Aws::Http::HttpResponse::AddHeader(HttpResponse *this,string *param_1,string *param_2)

{
  (**(code **)(*(int *)this + 0x30))(this,param_1,param_2);
  return;
}
