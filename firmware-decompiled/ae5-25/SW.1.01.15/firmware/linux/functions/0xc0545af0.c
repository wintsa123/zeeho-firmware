// 功能：功能未能确认。
// 名称：desc_to_gpio
// 地址：0xc0545af0
// 组件：Linux
// 反编译器：Ghidra 12.2

int desc_to_gpio(int *param_1)

{
  return *(int *)(*param_1 + 0x18c) + ((int)param_1 - *(int *)(*param_1 + 0x188) >> 4);
}
