// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_event_loop_schedule_task_future
// 地址：0x459038
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_loop_schedule_task_future
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*param_1 == 0) || (*(int *)(*param_1 + 0x14) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("event_loop->vtable && event_loop->vtable->schedule_task_future",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1db);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005b4b8c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1dc);
  }
  (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4);
  return;
}
