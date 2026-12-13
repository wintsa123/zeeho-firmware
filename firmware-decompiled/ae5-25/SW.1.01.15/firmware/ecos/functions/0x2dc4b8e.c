// 功能：功能未能确认。
// 名称：FUN_ram_02dc4b8e
// 地址：0x2dc4b8e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02dc4b8e(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  iVar2 = unaff_gp + 0x1d580;
  uVar1 = (uint)*(byte *)(param_1 + iVar2 + 0x40) + (uint)*(byte *)(iVar2 + param_2 + 0x40);
  if (uVar1 < 0x3f) {
    return *(undefined1 *)(iVar2 + uVar1);
  }
  return *(undefined1 *)(uVar1 + iVar2 + -0x3f);
}
