// 功能：功能未能确认；可见对 aws_fatal_assert、aws_event_loop_thread_is_callers_thread 的调用。
// 名称：aws_event_loop_cancel_task
// 地址：0x4590b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_loop_cancel_task(int *param_1,int param_2)

{
  char cVar1;

  if ((*param_1 == 0) || (*(int *)(*param_1 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("event_loop->vtable && event_loop->vtable->cancel_task",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1e1);
  }
  cVar1 = aws_event_loop_thread_is_callers_thread(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_event_loop_thread_is_callers_thread(event_loop)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1e2);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005b4b8c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1e3);
  }
  (**(code **)(*param_1 + 0x18))(param_1,param_2);
  return;
}
