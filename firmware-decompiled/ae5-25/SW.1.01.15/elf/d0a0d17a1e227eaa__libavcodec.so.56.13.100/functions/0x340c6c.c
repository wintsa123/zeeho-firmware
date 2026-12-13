// 功能：读取并返回 param_1 偏移 0x28 处的字段。
// 名称：av_codec_get_max_lowres
// 地址：0x340c6c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined1 av_codec_get_max_lowres(int param_1)

{
  return *(undefined1 *)(param_1 + 0x28);
}
