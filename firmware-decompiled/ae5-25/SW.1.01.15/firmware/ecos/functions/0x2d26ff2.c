// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d26ff2
// 地址：0x2d26ff2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26ff2(int param_1)

{
  int unaff_gp;

  if (param_1 == 0) {
    *(undefined4 *)(*(int *)(unaff_gp + -0x20458) + 4) = 0x200000;
    return 0;
  }
  if (param_1 == 1) {
    *(undefined4 *)(*(int *)(unaff_gp + -0x20458) + 4) = 0x200020;
    return 0;
  }
  return 1;
}
