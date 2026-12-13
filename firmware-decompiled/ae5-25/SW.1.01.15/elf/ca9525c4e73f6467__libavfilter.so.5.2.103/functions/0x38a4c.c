// 功能：读取并返回 param_1 偏移 0x94 处的字段。
// 名称：avfilter_link_get_channels
// 地址：0x38a4c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_link_get_channels(int param_1)

{
  return *(undefined4 *)(param_1 + 0x94);
}
