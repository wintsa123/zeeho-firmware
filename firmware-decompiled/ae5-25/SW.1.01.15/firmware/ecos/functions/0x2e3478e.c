// 功能：功能未能确认；调用 FUN_ram_02d277d6、FUN_ram_02d2787a。
// 名称：FUN_ram_02e3478e
// 地址：0x2e3478e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3478e(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1ee0c) = 0xffffffff;
  FUN_ram_02d277d6(unaff_gp + -0x209d8);
  FUN_ram_02d2787a(0x32,0);
  return;
}
