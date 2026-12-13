// 功能：功能未能确认。
// 名称：hal_is_mimo_support
// 地址：0x9a154
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool hal_is_mimo_support(int param_1)

{
  return (*(uint *)(*(int *)(param_1 + 0x4558) + 0x33c) & 0xffff00) != 0x10100;
}
