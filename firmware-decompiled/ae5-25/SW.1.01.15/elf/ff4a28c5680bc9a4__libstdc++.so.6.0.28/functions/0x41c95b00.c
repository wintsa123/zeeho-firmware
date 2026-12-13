// 功能：通过过程链接表转发对 std::unexpected 的调用。
// 名称：unexpected
// 地址：0x41c95b00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::unexpected(void)

{
  unexpected();
  return;
}
