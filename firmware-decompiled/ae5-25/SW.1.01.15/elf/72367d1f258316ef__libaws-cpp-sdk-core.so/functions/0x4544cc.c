// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_channel_handler_shutdown
// 地址：0x4544cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_channel_handler_shutdown
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;

  if ((*param_1 == 0) || (*(int *)(*param_1 + 0xc) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("handler->vtable && handler->vtable->shutdown",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x41f);
  }
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}
