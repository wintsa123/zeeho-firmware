// 功能：读取 header 的 int32 值：断言 header 非空，调用 aws_event_stream_header_value_as_int32（经 FUN_00402cfa 大端解码）。
// 名称：aws_event_stream_header_value_as_int32
// 地址：0x404ed8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_header_value_as_int32(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x449);
  }
  uVar1 = FUN_00402cfa(param_1 + 0x84);
  return uVar1;
}
