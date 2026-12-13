// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_event_loop_current_clock_time
// 地址：0x4592bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_current_clock_time(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("event_loop->clock",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x210);
  }
  uVar1 = (**(code **)(param_1 + 8))(param_2);
  return uVar1;
}
