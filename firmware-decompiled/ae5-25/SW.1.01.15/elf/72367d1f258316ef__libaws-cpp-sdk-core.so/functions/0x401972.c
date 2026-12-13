// 功能：功能未能确认；可见对 GetSlot、aws_channel_slot_on_handler_shutdown_complete 的调用。
// 名称：OnShutdownComplete
// 地址：0x401972
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::OnShutdownComplete(Aws::Crt::Io::ChannelDirection, int, bool) */

void __thiscall
Aws::Crt::Io::ChannelHandler::OnShutdownComplete
          (ChannelHandler *this,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  uVar1 = GetSlot(this);
  aws_channel_slot_on_handler_shutdown_complete(uVar1,param_2,param_3,param_4);
  return;
}
