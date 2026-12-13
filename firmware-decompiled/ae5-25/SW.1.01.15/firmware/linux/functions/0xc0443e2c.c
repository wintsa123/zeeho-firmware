// 功能：功能未能确认。
// 名称：round_jiffies_up
// 地址：0xc0443e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint round_jiffies_up(uint param_1)

{
  if ((int)((param_1 % 100 - 0x7594) - param_1) < 0) {
    param_1 = (param_1 + 100) - param_1 % 100;
  }
  return param_1;
}
