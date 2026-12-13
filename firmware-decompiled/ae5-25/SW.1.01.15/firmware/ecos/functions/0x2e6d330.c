// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02e6d330
// 地址：0x2e6d330
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d330(void)

{
  int unaff_gp;

  *(int *)(unaff_gp + 0x5e70) = *(int *)(unaff_gp + 0x5e70) + 1;
  FUN_ram_02e6869e(unaff_gp + -0x23a98);
  return;
}
