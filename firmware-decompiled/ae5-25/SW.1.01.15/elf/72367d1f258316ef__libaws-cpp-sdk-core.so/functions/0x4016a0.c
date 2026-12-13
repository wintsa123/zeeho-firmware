// 功能：功能未能确认；可见函数指针操作。
// 名称：s_IncrementReadWindow
// 地址：0x4016a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::s_IncrementReadWindow(aws_channel_handler*, aws_channel_slot*,
   unsigned int) */

undefined4
Aws::Crt::Io::ChannelHandler::s_IncrementReadWindow
          (aws_channel_handler *param_1,aws_channel_slot *param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),param_3);
  return uVar1;
}
