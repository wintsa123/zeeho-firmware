// 功能：功能未能确认。
// 名称：FUN_ram_02e36660
// 地址：0x2e36660
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e36660(int param_1)

{
  int unaff_gp;

  return *(int *)(unaff_gp + 0x20134 + (param_1 + 0x106) * 4) == 1;
}
