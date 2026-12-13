// 功能：功能未能确认。
// 名称：FUN_ram_02e46afc
// 地址：0x2e46afc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e46afc(undefined1 *param_1,undefined4 param_2)

{
  param_1[3] = (char)param_2;
  param_1[2] = (char)((uint)param_2 >> 8);
  param_1[1] = (char)((uint)param_2 >> 0x10);
  *param_1 = (char)((uint)param_2 >> 0x18);
  return;
}
