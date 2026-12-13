// 功能：通过过程链接表转发对 std::distance 的调用。
// 名称：distance<std::__cxx11::string_const*>
// 地址：0x2e77f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::distance<std::__cxx11::string_const*>(string *param_1,string *param_2)

{
  distance<std::__cxx11::string_const*>(param_1,param_2);
  return;
}
