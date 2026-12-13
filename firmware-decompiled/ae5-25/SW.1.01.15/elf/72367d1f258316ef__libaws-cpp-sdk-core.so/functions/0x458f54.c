// 功能：功能未能确认；可见对 aws_event_loop_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：aws_event_loop_wait_for_stop_completion
// 地址：0x458f54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_wait_for_stop_completion(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_event_loop_thread_is_callers_thread(param_1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_event_loop_thread_is_callers_thread(event_loop)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1cb);
  }
  if ((*param_1 == 0) || (*(int *)(*param_1 + 0xc) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("event_loop->vtable && event_loop->vtable->wait_for_stop_completion",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1cc);
  }
  uVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  return uVar2;
}
