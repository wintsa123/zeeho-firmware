// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_event_stream_headers_list_init
// 地址：0x403e8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_headers_list_init(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x283);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x284);
  }
  uVar1 = FUN_00402494(param_1,param_2,4,0x98);
  return uVar1;
}
