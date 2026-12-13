// 功能：返回表达式 *(undefined4 *)(param_2 * 0x3c + param_1 + 4) 的值。
// 名称：avfilter_pad_get_type
// 地址：0x399a4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_pad_get_type(int param_1,int param_2)

{
  return *(undefined4 *)(param_2 * 0x3c + param_1 + 4);
}
