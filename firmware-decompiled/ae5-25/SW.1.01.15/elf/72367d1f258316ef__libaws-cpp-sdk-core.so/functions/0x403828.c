// 功能：将调用转交给 aws_byte_buf_clean_up。
// 名称：aws_event_stream_message_clean_up
// 地址：0x403828
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_stream_message_clean_up(int param_1)

{
  aws_byte_buf_clean_up(param_1 + 4);
  return;
}
