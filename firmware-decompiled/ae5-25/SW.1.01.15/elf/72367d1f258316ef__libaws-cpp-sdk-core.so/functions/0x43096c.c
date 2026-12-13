// 功能：功能未能确认；可见对 aws_input_stream_release、aws_byte_buf_clean_up 的调用。
// 名称：aws_h1_encoder_message_clean_up
// 地址：0x43096c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_encoder_message_clean_up(void *param_1)

{
  aws_input_stream_release(*(undefined4 *)((int)param_1 + 0x10));
  aws_byte_buf_clean_up(param_1);
  aws_h1_trailer_destroy(*(undefined4 *)((int)param_1 + 0x18));
  memset(param_1,0,0x30);
  return;
}
