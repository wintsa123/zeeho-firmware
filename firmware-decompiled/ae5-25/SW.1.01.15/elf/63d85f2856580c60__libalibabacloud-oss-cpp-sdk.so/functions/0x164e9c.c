// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<std::__cxx11::string,true>
// 地址：0x164e9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<std::__cxx11::string&&>::tuple<std::__cxx11::string,true>
          (tuple<std::__cxx11::string&&> *this,string *param_1)

{
  tuple<std::__cxx11::string,true>(this,param_1);
  return;
}
