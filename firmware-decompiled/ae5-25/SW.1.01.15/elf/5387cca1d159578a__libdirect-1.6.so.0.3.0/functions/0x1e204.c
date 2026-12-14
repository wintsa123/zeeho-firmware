// 功能：实现 direct_stream_dup：处理相关业务逻辑；读写参数对象字段。
// 名称：direct_stream_dup
// 地址：0x1e204
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_stream_dup(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}
