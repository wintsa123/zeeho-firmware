// 功能：功能未能确认。
// 名称：FUN_ram_02dc4bc2
// 地址：0x2dc4bc2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02dc4bc2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  iVar2 = unaff_gp + 0x1d580;
  iVar1 = (uint)*(byte *)(param_1 + iVar2 + 0x40) - (uint)*(byte *)(iVar2 + param_2 + 0x40);
  if (iVar1 < 0) {
    return *(undefined1 *)(iVar1 + iVar2 + 0x3f);
  }
  return *(undefined1 *)(iVar2 + iVar1);
}
