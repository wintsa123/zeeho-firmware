// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_channel_handler_destroy
// 地址：0x454388
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_channel_handler_destroy(int *param_1)

{
  if ((*param_1 == 0) || (*(int *)(*param_1 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("handler->vtable && handler->vtable->destroy",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x3f8);
  }
  (**(code **)(*param_1 + 0x18))(param_1);
  return;
}
