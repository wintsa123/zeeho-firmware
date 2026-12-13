// 功能：功能未能确认；调用 FUN_ram_02e6daf2。
// 名称：FUN_ram_02e6dbc8
// 地址：0x2e6dbc8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6dbc8(undefined1 *param_1)

{
  undefined1 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f34) == 0) {
    return;
  }
  uVar1 = FUN_ram_02e6daf2(unaff_gp + -0x1e634 + *(int *)(unaff_gp + -0x1e5f8) * 0xc);
  *param_1 = uVar1;
  return;
}
