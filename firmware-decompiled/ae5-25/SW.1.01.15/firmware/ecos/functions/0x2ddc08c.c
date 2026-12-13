// 功能：功能未能确认。
// 名称：FUN_ram_02ddc08c
// 地址：0x2ddc08c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc08c(void)

{
  int unaff_gp;

  *(uint *)(unaff_gp + 0x1f720) = *(uint *)(unaff_gp + 0x1f720) & 0x7fffffff;
  return 0;
}
