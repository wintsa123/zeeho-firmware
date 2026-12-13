// 功能：功能未能确认；检查条件 param_1 < 1。
// 名称：FUN_ram_02d83336
// 地址：0x2d83336
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d83336(int param_1)

{
  int unaff_gp;

  param_1 = *(short *)(*(int *)(unaff_gp + -0x1a34) + 0x40) - param_1;
  if (param_1 < 1) {
    param_1 = param_1 + *(int *)(*(int *)(unaff_gp + -0x1a34) + 0x34);
  }
  return param_1;
}
