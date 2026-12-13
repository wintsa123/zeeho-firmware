// 功能：功能未能确认。
// 名称：FUN_ram_02d84f4e
// 地址：0x2d84f4e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d84f4e(int param_1)

{
  int iVar1;

  iVar1 = (int)*(short *)(param_1 + 0x40) - (int)*(short *)(param_1 + 0x3e);
  if (iVar1 < 1) {
    iVar1 = iVar1 + *(int *)(param_1 + 0x34);
  }
  return iVar1;
}
