// 功能：返回表达式 *(int *)(param_1 + 0x19c8) != 0 的值。
// 名称：swr_is_initialized
// 地址：0x18a68
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

bool swr_is_initialized(int param_1)

{
  return *(int *)(param_1 + 0x19c8) != 0;
}
