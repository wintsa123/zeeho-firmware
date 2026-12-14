// 功能：读取 header 的 bool 值：断言 header 非空，调用 aws_event_stream_header_value_as_bool 返回布尔值。
// 名称：aws_event_stream_header_value_as_bool
// 地址：0x404e54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_event_stream_header_value_as_bool(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x43d);
  }
  return *(int *)(param_1 + 0x80) == 0;
}
