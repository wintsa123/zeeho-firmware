// 功能：返回消息底层字节缓冲：断言消息指针非空后返回其 aws_byte_buf 成员。
// 名称：aws_event_stream_message_buffer
// 地址：0x403a68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_message_buffer(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x210);
  }
  return *(undefined4 *)(param_1 + 8);
}
