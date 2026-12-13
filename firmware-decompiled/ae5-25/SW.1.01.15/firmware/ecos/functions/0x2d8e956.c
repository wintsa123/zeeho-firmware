// 功能：功能未能确认。
// 名称：FUN_ram_02d8e956
// 地址：0x2d8e956
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8e956(int param_1,int param_2)

{
  bool bVar1;
  int unaff_gp;

  if ((param_1 < 0x2d1) && (param_2 < 0x1e1)) {
    bVar1 = param_2 - 0xf1U < 0x30;
  }
  else {
    bVar1 = true;
  }
  *(bool *)(unaff_gp + -0x1e31a) = bVar1;
  return;
}
