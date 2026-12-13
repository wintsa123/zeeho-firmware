// 功能：将调用转交给 FUN_000149dc。
// 名称：FUN_00014b5c
// 地址：0x14b5c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00014b5c(int param_1,ushort param_2)

{
  FUN_000149dc(param_1,(param_2 | *(ushort *)(param_1 + 0x10)) & 0xff);
  return;
}
