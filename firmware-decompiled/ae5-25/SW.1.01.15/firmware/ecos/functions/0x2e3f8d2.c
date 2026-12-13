// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e3f8d2
// 地址：0x2e3f8d2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3f8d2(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    uVar1 = 0x42;
  }
  else {
    uVar1 = 0x41;
  }
  *(undefined4 *)(*(int *)(unaff_gp + 0xe94) + 0x80) = uVar1;
  return;
}
