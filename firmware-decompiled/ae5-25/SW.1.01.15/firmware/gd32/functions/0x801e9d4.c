// 功能：按原值 & 0xe0 | 输入值 & 0x1f 更新 0x200018c2。
// 名称：FUN_0801e9d4
// 地址：0x801e9d4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801e9d4(byte param_1)

{
  DAT_200018c2 = DAT_200018c2 & 0xe0 | param_1 & 0x1f;
  return;
}
