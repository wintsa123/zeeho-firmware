// 功能：通过过程链接表转发对 std::ios::fill 的调用。
// 名称：fill
// 地址：0x2f12dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ios::fill(char param_1)

{
  fill(param_1);
  return;
}
