// 功能：功能未能确认；调用 FUN_ram_02d8967e。
// 名称：FUN_ram_02d897de
// 地址：0x2d897de
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d897de(undefined4 *param_1)

{
  int iVar1;
  int unaff_gp;

  *param_1 = 0;
  iVar1 = FUN_ram_02d8967e();
  if ((iVar1 == 0) || (iVar1 = *(int *)(*(int *)(unaff_gp + -0x1a38) + 0xb8), iVar1 == 0)) {
    return 0;
  }
  *param_1 = *(undefined4 *)(iVar1 + 0x60);
  return 1;
}
