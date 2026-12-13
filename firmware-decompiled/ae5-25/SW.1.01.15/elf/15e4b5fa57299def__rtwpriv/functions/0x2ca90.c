// 功能：功能未能确认；函数体调用了 FUN_00027560。
// 名称：FUN_0002ca90
// 地址：0x2ca90
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002ca90(uint *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_00027560((DAT_0003ef10 - DAT_0003ef2c) * 0x20);
  *param_1 = uVar1;
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
