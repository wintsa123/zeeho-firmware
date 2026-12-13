// 功能：读取并返回 param_1 偏移 0x390 处的字段。
// 名称：av_codec_get_codec_descriptor
// 地址：0x340c2c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_codec_get_codec_descriptor(int param_1)

{
  return *(undefined4 *)(param_1 + 0x390);
}
