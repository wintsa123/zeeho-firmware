// 功能：功能未能确认；调用 FUN_ram_02e6d934。
// 名称：FUN_ram_02e6dba4
// 地址：0x2e6dba4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6dba4(undefined4 param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f34) == 0) {
    return;
  }
  FUN_ram_02e6d934(unaff_gp + -0x1e634 + *(int *)(unaff_gp + -0x1e5f8) * 0xc,param_1);
  return;
}
