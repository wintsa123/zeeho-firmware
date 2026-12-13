// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d7abd8
// 地址：0x2d7abd8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7abd8(int param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    return 0xfffffffd;
  }
  if (param_1 == 0) {
    return 0xfffffffc;
  }
  *(bool *)param_1 = *(char *)(*(int *)(unaff_gp + -0x1cd4) + 0xd8) != '\0';
  return 0;
}
