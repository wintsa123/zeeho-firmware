// 功能：返回表达式 param_1 - 0x30U < 10 的值。
// 名称：av_isdigit
// 地址：0x19db8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

bool av_isdigit(int param_1)

{
  return param_1 - 0x30U < 10;
}
