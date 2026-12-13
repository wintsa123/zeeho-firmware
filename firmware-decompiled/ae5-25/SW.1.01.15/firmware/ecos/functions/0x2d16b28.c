// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_ram_02d16b28
// 地址：0x2d16b28
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16b28(int param_1)

{
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x1ac78) == 0) && (*(int *)(unaff_gp + -0x1ac7c) == 0)) {
    *(int *)(unaff_gp + -0x1ac78) = param_1;
    *(int *)(unaff_gp + -0x1ac7c) = param_1;
  }
  else {
    *(int *)(*(int *)(unaff_gp + -0x1ac7c) + 0xc) = param_1;
    *(int *)(unaff_gp + -0x1ac7c) = param_1;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return 0;
}
