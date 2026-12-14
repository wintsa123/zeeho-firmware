// 功能：将输入的前两个字写到 0x2000106c 和 0x20001070。
// 名称：FUN_0801d600
// 地址：0x801d600
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d600(undefined4 *param_1)

{
  _DAT_2000106c = *param_1;
  _DAT_20001070 = param_1[1];
  return;
}
