// 功能：返回表达式 param_1 - 0x21U < 0x5e 的值。
// 名称：av_isgraph
// 地址：0x19dc4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

bool av_isgraph(int param_1)

{
  return param_1 - 0x21U < 0x5e;
}
