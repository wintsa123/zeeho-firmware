// 功能：功能未能确认；可见函数指针操作。
// 名称：s_MessageOverhead
// 地址：0x401720
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::s_MessageOverhead(aws_channel_handler*) */

undefined4 Aws::Crt::Io::ChannelHandler::s_MessageOverhead(aws_channel_handler *param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))(*(int **)(param_1 + 0xc));
  return uVar1;
}
