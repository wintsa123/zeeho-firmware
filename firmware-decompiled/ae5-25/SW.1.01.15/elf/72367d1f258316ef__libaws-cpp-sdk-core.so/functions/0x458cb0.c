// 功能：销毁事件循环对象并释放其本地资源
// 名称：aws_event_loop_destroy
// 地址：0x458cb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_loop_destroy(int *param_1)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    if ((*param_1 == 0) || (*(int *)*param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("event_loop->vtable && event_loop->vtable->destroy",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                       ,0x182);
    }
    iVar1 = aws_event_loop_thread_is_callers_thread(param_1);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("!aws_event_loop_thread_is_callers_thread(event_loop)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                       ,0x183);
    }
    (**(code **)*param_1)(param_1);
  }
  return;
}
