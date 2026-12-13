// 功能：功能未能确认；调用 FUN_ram_02d927f4。
// 名称：FUN_ram_02d92804
// 地址：0x2d92804
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d92804(void)

{
  int unaff_gp;

  *(int *)(unaff_gp + -0x19b8) = *(int *)(unaff_gp + -0x19b8) + 1;
  FUN_ram_02d927f4();
  return;
}
