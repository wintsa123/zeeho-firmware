// 功能：功能未能确认；调用 FUN_ram_02e38674。
// 名称：FUN_ram_02e3756a
// 地址：0x2e3756a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3756a(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1deac) == 1) {
    FUN_ram_02e38674(0,*(undefined4 *)(unaff_gp + 0x20558));
    FUN_ram_02e38674(1,*(undefined4 *)(unaff_gp + 0x2055c));
    *(undefined4 *)(unaff_gp + -0x1deac) = 0;
  }
  return;
}
