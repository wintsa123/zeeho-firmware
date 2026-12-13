// 功能：功能未能确认；可见返回表达式 uVar2 / 6。
// 名称：FUN_ram_02d2c552
// 地址：0x2d2c552
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d2c552(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;

  FUN_ram_02d2c4f4();
  iVar3 = *(int *)(unaff_gp + -0x1e238);
  iVar1 = *(int *)(unaff_gp + -0x1e264);
  *(undefined4 *)(unaff_gp + -0x297c + iVar3 * 4) = param_1;
  *(int *)(unaff_gp + -0x1e264) = iVar1 + 1;
  uVar2 = iVar3 + 1;
  *(uint *)(unaff_gp + -0x1e238) = uVar2 % 6;
  return uVar2 / 6;
}
