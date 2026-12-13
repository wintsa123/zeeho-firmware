// 功能：读取并返回 param_1 偏移 0x540 处的字段。
// 名称：av_format_get_subtitle_codec
// 地址：0x9cff4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_format_get_subtitle_codec(int param_1)

{
  return *(undefined4 *)(param_1 + 0x540);
}
