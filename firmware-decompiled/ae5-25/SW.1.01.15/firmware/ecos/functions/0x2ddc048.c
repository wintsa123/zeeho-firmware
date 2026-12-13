// 功能：功能未能确认。
// 名称：FUN_ram_02ddc048
// 地址：0x2ddc048
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc048(void)

{
  int unaff_gp;

  *(uint *)(unaff_gp + 0x1f710) = *(uint *)(unaff_gp + 0x1f710) | 0x80000000;
  return 0;
}
