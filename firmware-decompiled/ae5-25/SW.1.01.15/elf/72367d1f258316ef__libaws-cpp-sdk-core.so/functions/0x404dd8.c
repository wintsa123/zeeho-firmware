// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_event_stream_header_value_as_byte
// 地址：0x404dd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_event_stream_header_value_as_byte(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x431);
  }
  return (int)*(char *)(param_1 + 0x84);
}
