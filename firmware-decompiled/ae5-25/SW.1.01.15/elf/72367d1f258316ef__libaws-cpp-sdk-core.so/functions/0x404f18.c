// 功能：读取 header 的 int64 值：断言 header 非空，调用 aws_event_stream_header_value_as_int64（经 FUN_00402c9e 大端解码）。
// 名称：aws_event_stream_header_value_as_int64
// 地址：0x404f18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_event_stream_header_value_as_int64(int param_1)

{
  undefined8 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x44f);
  }
  uVar1 = FUN_00402c9e(param_1 + 0x84);
  return uVar1;
}
