// 功能：功能未能确认。
// 名称：FUN_ram_02d549f4
// 地址：0x2d549f4
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d549f4(void)

{
  int unaff_gp;

  if ((*(uint *)(unaff_gp + 0x1f618) & 0x7fffffff) - 2 < 2) {
    return *(byte *)(*(int *)(unaff_gp + -0x25c4) + 0x164) < 2;
  }
  return false;
}
