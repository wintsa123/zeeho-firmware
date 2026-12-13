// 功能：功能未能确认。
// 名称：FUN_ram_02e6dd6c
// 地址：0x2e6dd6c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e6dd6c(int *param_1)

{
  int unaff_gp;

  *param_1 = *(int *)(unaff_gp + 0x5f3c) - (_DAT_ram_9c00064c & 0xffff);
  return;
}
