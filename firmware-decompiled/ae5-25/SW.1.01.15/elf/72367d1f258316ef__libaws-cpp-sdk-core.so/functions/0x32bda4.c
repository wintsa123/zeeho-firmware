// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：SetContentType
// 地址：0x32bda4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::SetContentType(std::__cxx11::string const&) */

void __thiscall Aws::Http::HttpResponse::SetContentType(HttpResponse *this,string *param_1)

{
  code *pcVar1;
  string asStack_2c [24];
  allocator aaStack_14 [8];

  pcVar1 = *(code **)(*(int *)this + 0x30);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"content-type",aaStack_14);
  (*pcVar1)(this,asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
