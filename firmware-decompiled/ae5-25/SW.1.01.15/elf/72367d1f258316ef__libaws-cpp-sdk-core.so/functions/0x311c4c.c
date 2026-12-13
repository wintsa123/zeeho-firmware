// 功能：通过过程链接表转发对 std::ios::bad 的调用。
// 名称：bad
// 地址：0x311c4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ios::bad(void)

{
  bad();
  return;
}
