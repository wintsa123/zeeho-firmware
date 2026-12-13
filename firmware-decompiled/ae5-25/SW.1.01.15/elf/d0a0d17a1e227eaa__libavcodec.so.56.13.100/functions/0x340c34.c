// 功能：将 param_2 写入 param_1 偏移 0x390 处的字段。
// 名称：av_codec_set_codec_descriptor
// 地址：0x340c34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_codec_set_codec_descriptor(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x390) = param_2;
  return;
}
