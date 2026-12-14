// 功能：读取 header 的 int16 值：断言 header 非空，调用 aws_event_stream_header_value_as_int16（经 FUN_00402d44 大端解码）。
// 名称：aws_event_stream_header_value_as_int16
// 地址：0x404e98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_event_stream_header_value_as_int16(int param_1)

{
  short sVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x443);
  }
  sVar1 = FUN_00402d44(param_1 + 0x84);
  return (int)sVar1;
}
