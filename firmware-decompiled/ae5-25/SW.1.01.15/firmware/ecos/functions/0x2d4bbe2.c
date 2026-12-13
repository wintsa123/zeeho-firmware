// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d4bbe2
// 地址：0x2d4bbe2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4bbe2(int param_1)

{
  int unaff_gp;

  if (param_1 == 0) {
    return 0xfffffff7;
  }
  *(int *)(unaff_gp + -0x25f0) = param_1;
  return 0;
}
