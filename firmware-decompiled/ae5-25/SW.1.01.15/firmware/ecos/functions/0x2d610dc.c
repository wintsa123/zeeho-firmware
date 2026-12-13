// 功能：功能未能确认。
// 名称：FUN_ram_02d610dc
// 地址：0x2d610dc
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d610dc(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e214);
  if ((iVar1 == 0) || (*(byte *)(iVar1 + 0x8004) == 0)) {
    return false;
  }
  return *(byte *)(iVar1 + 0x8004) - 1 == (uint)*(byte *)(iVar1 + 0x8008);
}
