// 功能：返回表达式 *(int *)(param_1 + 0x10) << 2 的值。
// 名称：fsm_get_pattern_len
// 地址：0xc0542da8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fsm_get_pattern_len(int param_1)

{
  return *(int *)(param_1 + 0x10) << 2;
}
