// 功能：功能未能确认；调用 FUN_ram_02e6d982、FUN_ram_02e6da7a。
// 名称：FUN_ram_02e6db7e
// 地址：0x2e6db7e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6db7e(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f34) == 0) {
    return;
  }
  FUN_ram_02e6d982(unaff_gp + -0x1e634 + *(int *)(unaff_gp + -0x1e5f8) * 0xc);
  FUN_ram_02e6da7a();
  return;
}
