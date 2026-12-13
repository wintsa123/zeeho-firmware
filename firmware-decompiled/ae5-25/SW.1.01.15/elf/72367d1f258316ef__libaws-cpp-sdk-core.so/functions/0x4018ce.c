// 功能：功能未能确认；可见对 GetSlot、aws_channel_shutdown 的调用。
// 名称：ShutDownChannel
// 地址：0x4018ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::ShutDownChannel(int) */

void __thiscall Aws::Crt::Io::ChannelHandler::ShutDownChannel(ChannelHandler *this,int param_1)

{
  int iVar1;

  iVar1 = GetSlot(this);
  aws_channel_shutdown(*(undefined4 *)(iVar1 + 4),param_1);
  return;
}
