// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_channel_handler_initial_window_size
// 地址：0x454528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_handler_initial_window_size(int *param_1)

{
  undefined4 uVar1;

  if ((*param_1 == 0) || (*(int *)(*param_1 + 0x10) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("handler->vtable && handler->vtable->initial_window_size",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x424);
  }
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  return uVar1;
}
