// 功能：清理流式解码器：调用 aws_event_stream_streaming_decoder_clean_up 释放临时 header 字符串/缓冲，并重置状态。
// 名称：aws_event_stream_streaming_decoder_clean_up
// 地址：0x405ca4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_stream_streaming_decoder_clean_up(int param_1)

{
  FUN_00405a80(param_1);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  return;
}
