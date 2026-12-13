// 功能：功能未能确认。
// 名称：FUN_ram_02d8b1fe
// 地址：0x2d8b1fe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8b1fe(int param_1,int param_2)

{
  int unaff_gp;

  if ((param_2 < 1) && ((param_2 != 0 || (param_1 == 0)))) {
    param_1 = 0;
  }
  *(undefined4 *)(unaff_gp + -0x1e190) = 1;
  *(int *)(unaff_gp + -0x1e18c) = param_1;
  return;
}
