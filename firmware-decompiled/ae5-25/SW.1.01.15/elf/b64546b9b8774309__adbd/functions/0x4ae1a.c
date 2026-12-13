// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FUN_0004ae1a
// 地址：0x4ae1a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004ae1a(int param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else if (param_1 < 9) {
    iVar1 = param_1 * 0x1c + 0xe2840;
  }
  else {
    iVar1 = FUN_00040136(DAT_000e4d00,param_1 + -9);
  }
  return iVar1;
}
