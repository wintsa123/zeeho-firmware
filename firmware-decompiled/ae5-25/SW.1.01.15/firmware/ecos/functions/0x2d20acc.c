// 功能：功能未能确认；调用 FUN_ram_02d2b28e。
// 名称：FUN_ram_02d20acc
// 地址：0x2d20acc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20acc(int param_1)

{
  int unaff_gp;

  if (((*(int *)(unaff_gp + -0x6bbc) == 0) && (*(int *)(unaff_gp + -0x6bb0) == 0)) &&
     ((*(uint *)(unaff_gp + -0x6b88) & 7) != 0)) {
    FUN_ram_02d2b28e(param_1 != 0);
  }
  *(int *)(unaff_gp + -0x6b94) = param_1;
  return 0;
}
