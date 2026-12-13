// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_event_loop_subscribe_to_io_events
// 地址：0x45914c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_loop_subscribe_to_io_events
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if ((*param_1 == 0) || (*(int *)(*param_1 + 0x1c) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("event_loop->vtable && event_loop->vtable->subscribe_to_io_events",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1fa);
  }
  uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}
