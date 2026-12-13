// 功能：将调用转交给 FUN_000149dc。
// 名称：FUN_00014b68
// 地址：0x14b68
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00014b68(int param_1,ushort param_2)

{
  FUN_000149dc(param_1,*(ushort *)(param_1 + 0x10) & ~param_2 & 0xff);
  return;
}
