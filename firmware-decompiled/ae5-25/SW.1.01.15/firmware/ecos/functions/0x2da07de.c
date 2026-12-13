// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_ram_02da07de
// 地址：0x2da07de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da07de(int param_1)

{
  int unaff_gp;
  undefined8 uVar1;

  if (param_1 == 1) {
    FUN_ram_02dccc40(*(undefined4 *)(unaff_gp + -0x1e0f8));
  }
  FUN_ram_02da217c(param_1);
  FUN_ram_02da35a0();
  uVar1 = FUN_ram_02e260fa();
  *(undefined8 *)(unaff_gp + -0x1de30) = uVar1;
  if (param_1 == 0) {
    FUN_ram_02da38b2();
  }
  return;
}
