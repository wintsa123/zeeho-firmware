// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：s_ResetStatistics
// 地址：0x401744
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::s_ResetStatistics(aws_channel_handler*) */

void Aws::Crt::Io::ChannelHandler::s_ResetStatistics(aws_channel_handler *param_1)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(*(int **)(param_1 + 0xc));
  return;
}
