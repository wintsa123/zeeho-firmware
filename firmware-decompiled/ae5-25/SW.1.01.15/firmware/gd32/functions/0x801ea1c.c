// 功能：按原值 & 0xcf | (输入值 & 3) << 4 更新 0x200018c6。
// 名称：FUN_0801ea1c
// 地址：0x801ea1c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ea1c(byte param_1)

{
  DAT_200018c6 = DAT_200018c6 & 0xcf | (param_1 & 3) << 4;
  return;
}
