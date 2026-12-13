// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple
// 地址：0x1bf140
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<std::__cxx11::string&&>::tuple(tuple<std::__cxx11::string&&> *this,tuple *param_1)

{
  tuple(this,param_1);
  return;
}
