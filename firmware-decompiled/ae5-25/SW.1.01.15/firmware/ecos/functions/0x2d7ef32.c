// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xb4 处的操作。
// 名称：FUN_ram_02d7ef32
// 地址：0x2d7ef32
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7ef32(int param_1,undefined1 param_2)

{
  int unaff_gp;

  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    return 0xffffffff;
  }
  *(undefined1 *)(unaff_gp + -0x1e360) = param_2;
  *(undefined1 *)(param_1 + 0xb4) = param_2;
  if (*(char *)(param_1 + 200) != '\0') {
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x1c) + 0x3d) = param_2;
  }
  *(byte *)(unaff_gp + -0x1e378) = *(byte *)(unaff_gp + -0x1e378) & 0x7f;
  return 0;
}
