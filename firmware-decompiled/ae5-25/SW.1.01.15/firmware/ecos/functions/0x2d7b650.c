// 功能：功能未能确认。
// 名称：FUN_ram_02d7b650
// 地址：0x2d7b650
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d7b650(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e1f4) == 0) {
    return 0xfffffffd;
  }
  return (uint)*(byte *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20c);
}
