// 功能：返回表达式 param_1 >> 0x1a 的值。
// 名称：s2n_error_get_type
// 地址：0x4813b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int s2n_error_get_type(int param_1)

{
  return param_1 >> 0x1a;
}
