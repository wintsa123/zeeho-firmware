// 功能：通过过程链接表转发对 std::ifstream::is_open 的调用。
// 名称：is_open
// 地址：0x2f4bd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ifstream::is_open(void)

{
  is_open();
  return;
}
