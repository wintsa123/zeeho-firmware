// 功能：按原值 & 0xfd | (输入值 & 1) << 1 更新 0x200018c6。
// 名称：FUN_0801ea2c
// 地址：0x801ea2c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ea2c(byte param_1)

{
  DAT_200018c6 = DAT_200018c6 & 0xfd | (param_1 & 1) << 1;
  return;
}
