// 功能：功能未能确认。
// 名称：FUN_ram_02e62130
// 地址：0x2e62130
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e62130(int param_1)

{
  int unaff_gp;

  if (param_1 - 1U < 0xb) {
    *(int *)(unaff_gp + 0x2d5c) = param_1;
    return 0;
  }
  return 0xffffffea;
}
