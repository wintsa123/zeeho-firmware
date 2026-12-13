// 功能：功能未能确认；可见对 aws_event_loop_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：aws_event_loop_unsubscribe_from_io_events
// 地址：0x4591a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_unsubscribe_from_io_events(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = aws_event_loop_thread_is_callers_thread(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_event_loop_thread_is_callers_thread(event_loop)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x200);
  }
  if ((*param_1 == 0) || (*(int *)(*param_1 + 0x20) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("event_loop->vtable && event_loop->vtable->unsubscribe_from_io_events",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x201);
  }
  uVar2 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  return uVar2;
}
