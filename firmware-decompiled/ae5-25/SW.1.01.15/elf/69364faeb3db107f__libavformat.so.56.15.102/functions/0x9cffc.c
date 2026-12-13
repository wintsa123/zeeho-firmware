// 功能：将 param_2 写入 param_1 偏移 0x540 处的字段。
// 名称：av_format_set_subtitle_codec
// 地址：0x9cffc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_format_set_subtitle_codec(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x540) = param_2;
  return;
}
