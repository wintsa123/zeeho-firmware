// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_ram_02e3778c
// 地址：0x2e3778c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3778c(uint param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x800) == 0) {
    return 1;
  }
  if (param_1 < 3) {
    FUN_ram_02e3813e();
    iVar1 = *(int *)(unaff_gp + 0x800) + param_1 * 0x80;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xf000 | 0x555;
    FUN_ram_02e38198(param_1);
    return 0;
  }
  return 1;
}
