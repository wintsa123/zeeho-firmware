// 功能：功能未能确认。
// 名称：FUN_ram_02d613ba
// 地址：0x2d613ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d613ba(undefined4 *param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e214) == 0) {
    return 0xfffffffd;
  }
  *param_1 = *(undefined4 *)(*(int *)(unaff_gp + -0x1e214) + 0x801c);
  return 0;
}
