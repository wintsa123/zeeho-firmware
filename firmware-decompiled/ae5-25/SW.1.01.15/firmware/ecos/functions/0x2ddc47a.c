// 功能：功能未能确认。
// 名称：FUN_ram_02ddc47a
// 地址：0x2ddc47a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddc47a(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(&DAT_ram_9c000000 + (param_2 + param_1 * 0x20) * 4) = param_3;
  return;
}
