// 功能：将 param_2 写入 param_1 偏移 0x38 处的字段。
// 名称：avfilter_graph_set_auto_convert
// 地址：0x3a194
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_graph_set_auto_convert(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}
