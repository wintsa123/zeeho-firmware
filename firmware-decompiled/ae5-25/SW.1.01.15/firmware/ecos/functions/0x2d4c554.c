// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_ram_02d4c554
// 地址：0x2d4c554
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c554(int *param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25d8) == 0) {
    return 0xfffffffe;
  }
  *param_1 = *(int *)(unaff_gp + -0x20144);
  FUN_ram_02e6869e("\n[DI]:DI_GetCurSupportDiscType=%x\n");
  if (*param_1 == 0) {
    return 0xfffffffb;
  }
  return 0;
}
