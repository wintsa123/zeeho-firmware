// 功能：功能未能确认；调用 FUN_ram_02e6d9e2。
// 名称：FUN_ram_02e6db40
// 地址：0x2e6db40
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6db40(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f2c) == 0) {
    *(undefined4 *)(unaff_gp + 0x5f2c) = 1;
    FUN_ram_02e6d9e2();
    return;
  }
  return;
}
