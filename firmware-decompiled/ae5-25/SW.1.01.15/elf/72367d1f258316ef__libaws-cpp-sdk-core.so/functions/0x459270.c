// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_event_loop_thread_is_callers_thread
// 地址：0x459270
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_thread_is_callers_thread(int *param_1)

{
  undefined4 uVar1;

  if ((*param_1 == 0) || (*(int *)(*param_1 + 0x28) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("event_loop->vtable && event_loop->vtable->is_on_callers_thread",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x20b);
  }
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  return uVar1;
}
