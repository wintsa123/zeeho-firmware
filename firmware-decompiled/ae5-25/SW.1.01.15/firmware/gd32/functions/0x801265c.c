// 功能：功能未能确认。
// 名称：FUN_0801265c
// 地址：0x801265c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801265c(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       *(uint *)(&DAT_40021000 + (param_1 >> 6)) & ~(1 << (param_1 & 0x1f));
  return;
}
