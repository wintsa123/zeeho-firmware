// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_event_stream_header_value_length
// 地址：0x405030
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined2 aws_event_stream_header_value_length(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x463);
  }
  return *(undefined2 *)(param_1 + 0x94);
}
