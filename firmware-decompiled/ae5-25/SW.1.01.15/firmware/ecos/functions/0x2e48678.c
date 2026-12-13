// 功能：功能未能确认。
// 名称：FUN_ram_02e48678
// 地址：0x2e48678
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e48678(void)

{
  int unaff_gp;

  return *(int *)(unaff_gp + 0x1148) + 0x1400U & 0x3fffffff;
}
