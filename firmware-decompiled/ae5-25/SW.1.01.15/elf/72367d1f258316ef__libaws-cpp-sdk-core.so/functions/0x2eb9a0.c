// 功能：通过过程链接表转发对 std::streambuf::pbump 的调用。
// 名称：pbump
// 地址：0x2eb9a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::pbump(int param_1)

{
  pbump(param_1);
  return;
}
