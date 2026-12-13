// 功能：通过过程链接表转发对 std::setprecision 的调用。
// 名称：setprecision
// 地址：0x98df8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::setprecision(int param_1)

{
  setprecision(param_1);
  return;
}
