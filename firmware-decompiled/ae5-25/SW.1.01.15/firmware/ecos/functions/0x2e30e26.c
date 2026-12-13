// 功能：功能未能确认；调用 FUN_ram_02d277d6、FUN_ram_02d2787a。
// 名称：FUN_ram_02e30e26
// 地址：0x2e30e26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e30e26(int param_1)

{
  int unaff_gp;

  *(uint *)(unaff_gp + -0x1ee18) = -(uint)(param_1 != 0);
  FUN_ram_02d277d6(unaff_gp + -0x209f0);
  FUN_ram_02d2787a(0x34,0);
  return;
}
