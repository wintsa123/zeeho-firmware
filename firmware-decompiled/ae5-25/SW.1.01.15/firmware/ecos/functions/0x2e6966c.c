// 功能：功能未能确认；调用 FUN_ram_02e69626。
// 名称：FUN_ram_02e6966c
// 地址：0x2e6966c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6966c(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0x37ec) + -1;
  *(int *)(unaff_gp + 0x37ec) = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e69626();
    return;
  }
  return;
}
