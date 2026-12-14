// 功能：读取 header 的 byte 值：断言 header 非空，返回 header_value_as_byte 解码的 8 位无符号数。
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
