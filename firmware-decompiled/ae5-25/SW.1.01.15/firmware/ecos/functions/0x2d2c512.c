// 功能：功能未能确认。
// 名称：FUN_ram_02d2c512
// 地址：0x2d2c512
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c512(uint param_1)

{
  int unaff_gp;

  if ((param_1 < *(uint *)(unaff_gp + -0x2964)) && (param_1 < 6)) {
    *(undefined4 *)(unaff_gp + -0x2960 + param_1 * 4) = 0;
  }
  return;
}
