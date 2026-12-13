// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_event_loop_schedule_task_now
// 地址：0x458fc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_loop_schedule_task_now(int *param_1,int param_2)

{
  if ((*param_1 == 0) || (*(int *)(*param_1 + 0x10) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("event_loop->vtable && event_loop->vtable->schedule_task_now",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1d1);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005b4b8c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1d2);
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_2);
  return;
}
