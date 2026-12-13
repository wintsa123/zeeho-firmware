// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02e6da7a
// 地址：0x2e6da7a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6da7a(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f28) == 0) {
    FUN_ram_02e6869e("eCos ver: %s\n","200422-161143(d8bf896e)");
    *(undefined4 *)(unaff_gp + 0x5f28) = 1;
    return;
  }
  return;
}
