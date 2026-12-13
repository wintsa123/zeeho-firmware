// 功能：将 param_2 写入 param_1 偏移 0x2b0 处的字段。
// 名称：av_stream_set_recommended_encoder_configuration
// 地址：0x9cfcc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_stream_set_recommended_encoder_configuration(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2b0) = param_2;
  return;
}
