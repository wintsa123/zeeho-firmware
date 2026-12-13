// 功能：功能未能确认。
// 名称：FUN_ram_02d265ea
// 地址：0x2d265ea
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d265ea(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x20458);
  if ((((*(uint *)(iVar1 + 8) & 0xc000) == 0xc000) && ((*(uint *)(iVar1 + 0xc) & 7) == 7)) &&
     ((*(uint *)(iVar1 + 0x1c) & 0xfffc) == 0xfffc)) {
    return (*(uint *)(iVar1 + 0x20) & 3) == 3;
  }
  return false;
}
