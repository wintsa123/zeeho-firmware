// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_event_loop_free_io_event_resources
// 地址：0x459224
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_loop_free_io_event_resources(int *param_1,int param_2)

{
  if ((param_1 == (int *)0x0) || (*(int *)(*param_1 + 0x24) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("event_loop && event_loop->vtable->free_io_event_resources",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x206);
  }
  (**(code **)(*param_1 + 0x24))(*(undefined4 *)(param_2 + 4));
  return;
}
