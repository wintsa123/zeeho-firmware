// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_ram_02e32072
// 地址：0x2e32072
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e32072(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 1) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  *(undefined4 *)(unaff_gp + -0x1edfc) = uVar1;
  return;
}
