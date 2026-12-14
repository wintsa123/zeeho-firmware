// 功能：调用处理程序虚表增加指定读窗口
// 名称：aws_channel_handler_increment_read_window
// 地址：0x454478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_channel_handler_increment_read_window(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((*param_1 == 0) || (*(int *)(*param_1 + 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("handler->vtable && handler->vtable->increment_read_window",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x413);
  }
  uVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
  return uVar1;
}
