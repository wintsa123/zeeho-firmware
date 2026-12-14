// 功能：ChannelHandler C 回调 s_ProcessShutdown：把方向、错误码与关闭标志转发给虚表 process_shutdown（偏移 0x14）。
// 名称：s_ProcessShutdown
// 地址：0x4016ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::s_ProcessShutdown(aws_channel_handler*, aws_channel_slot*,
   aws_channel_direction, int, bool) */

undefined4
Aws::Crt::Io::ChannelHandler::s_ProcessShutdown
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
            (*(int **)(param_1 + 0xc),param_3,param_4,param_5,param_4,param_3,param_2);
  return 0;
}
