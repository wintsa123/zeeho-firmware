// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 4) + 0x198) 的值。
// 名称：gpiochip_get_data
// 地址：0xc0545ba4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpiochip_get_data(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x198);
}
