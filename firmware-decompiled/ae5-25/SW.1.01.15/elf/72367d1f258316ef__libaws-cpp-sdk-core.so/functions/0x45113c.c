// 功能：返回表达式 param_1[2] + *param_1 + 0x20 的值。
// 名称：aws_hpack_get_header_size
// 地址：0x45113c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_hpack_get_header_size(int *param_1)

{
  return param_1[2] + *param_1 + 0x20;
}
