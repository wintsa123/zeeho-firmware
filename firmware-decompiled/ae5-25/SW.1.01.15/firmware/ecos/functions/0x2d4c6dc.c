// 功能：功能未能确认。
// 名称：FUN_ram_02d4c6dc
// 地址：0x2d4c6dc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c6dc(undefined4 *param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25e8) == 0) {
    return 0xfffffff7;
  }
  *param_1 = *(undefined4 *)(*(int *)(unaff_gp + -0x25e8) + 0x14);
  return 0;
}
