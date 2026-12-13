// 功能：通过过程链接表转发对 std::__cxx11::stringstream::str 的调用。
// 名称：str
// 地址：0x2ec8a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::stringstream::str(string *param_1)

{
  str(param_1);
  return;
}
