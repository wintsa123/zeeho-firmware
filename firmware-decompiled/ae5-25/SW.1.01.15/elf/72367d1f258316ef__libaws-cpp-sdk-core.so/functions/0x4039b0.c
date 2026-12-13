// 功能：功能未能确认；可见对 aws_fatal_assert、aws_event_stream_message_total_length 的调用。
// 名称：aws_event_stream_message_payload_len
// 地址：0x4039b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_event_stream_message_payload_len(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x1fd);
  }
  iVar1 = aws_event_stream_message_total_length(param_1);
  iVar2 = aws_event_stream_message_headers_len(param_1);
  return (iVar1 - iVar2) + -0x10;
}
