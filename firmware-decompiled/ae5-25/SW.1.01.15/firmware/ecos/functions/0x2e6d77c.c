// 功能：功能未能确认；调用 FUN_ram_02e6d54e、FUN_ram_02e6869e。
// 名称：FUN_ram_02e6d77c
// 地址：0x2e6d77c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d77c(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f14) == 0) {
    FUN_ram_02e6d54e();
  }
  FUN_ram_02e6869e(unaff_gp + -0x236bc);
  FUN_ram_02e6d530();
  FUN_ram_02d10b6c(unaff_gp + 0x5e74,0,0xa0);
  return;
}
