// 功能：通过过程链接表转发对 std::__cxx11::string::cbegin 的调用。
// 名称：cbegin
// 地址：0x2e86d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::cbegin(void)

{
  cbegin();
  return;
}
