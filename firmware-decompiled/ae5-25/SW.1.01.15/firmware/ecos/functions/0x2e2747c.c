// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e2747c
// 地址：0x2e2747c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2747c(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(unaff_gp + 0x7b0) == 0) {
    uVar1 = FUN_ram_02d1b4fc(0x460);
    *(undefined4 *)(unaff_gp + 0x7b0) = uVar1;
  }
  if (*(int *)(unaff_gp + 0x7b0) != 0) {
    FUN_ram_02d10ba6(*(int *)(unaff_gp + 0x7b0),param_1,0x460);
  }
  return;
}
