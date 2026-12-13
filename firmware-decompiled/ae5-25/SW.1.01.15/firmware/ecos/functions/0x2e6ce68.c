// 功能：功能未能确认；调用 FUN_ram_02e6ce8c。
// 名称：FUN_ram_02e6ce68
// 地址：0x2e6ce68
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6ce68(void)

{
  int unaff_gp;

  *(int *)(unaff_gp + 0x5e60) = unaff_gp + 0x5e64;
  FUN_ram_02e6ce8c();
  return;
}
