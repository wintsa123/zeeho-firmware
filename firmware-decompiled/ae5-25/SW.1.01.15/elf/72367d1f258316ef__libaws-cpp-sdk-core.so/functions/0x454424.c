// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_channel_handler_process_write_message
// 地址：0x454424
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_channel_handler_process_write_message(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((*param_1 == 0) || (*(int *)(*param_1 + 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("handler->vtable && handler->vtable->process_write_message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x40a);
  }
  uVar1 = (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  return uVar1;
}
