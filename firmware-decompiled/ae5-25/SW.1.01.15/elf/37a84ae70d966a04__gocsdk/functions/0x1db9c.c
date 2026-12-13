// 功能：通过过程链接表转发对 std::string::swap 的调用。
// 名称：swap
// 地址：0x1db9c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::string::swap(string *param_1)

{
  swap(param_1);
  return;
}
