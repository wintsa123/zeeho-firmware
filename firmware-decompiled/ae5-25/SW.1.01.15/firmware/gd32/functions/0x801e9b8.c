// 功能：按原值 & 0xfc | 输入值 & 3 更新 0x200018c0。
// 名称：FUN_0801e9b8
// 地址：0x801e9b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801e9b8(byte param_1)

{
  DAT_200018c0 = DAT_200018c0 & 0xfc | param_1 & 3;
  return;
}
