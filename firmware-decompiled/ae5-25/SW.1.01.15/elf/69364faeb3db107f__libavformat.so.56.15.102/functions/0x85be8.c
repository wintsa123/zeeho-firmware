// 功能：功能未能确认。
// 名称：FUN_00085be8
// 地址：0x85be8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00085be8(int param_1)

{
  int iVar1;

  iVar1 = param_1;
  *(int *)(param_1 + 0x58) = DAT_000ec284;
  DAT_000ec284 = iVar1;
  return;
}
