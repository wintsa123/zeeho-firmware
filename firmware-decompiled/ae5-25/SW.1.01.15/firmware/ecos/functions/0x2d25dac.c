// 功能：功能未能确认。
// 名称：FUN_ram_02d25dac
// 地址：0x2d25dac
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d25dac(void)

{
  int unaff_gp;

  return (*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x14) & 0x240) == 0x240;
}
