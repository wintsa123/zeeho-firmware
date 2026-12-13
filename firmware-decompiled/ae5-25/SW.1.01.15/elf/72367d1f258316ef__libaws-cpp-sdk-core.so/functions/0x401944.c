// 功能：功能未能确认；可见对 GetSlot、aws_channel_slot_increment_read_window 的调用。
// 名称：IncrementUpstreamReadWindow
// 地址：0x401944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::IncrementUpstreamReadWindow(unsigned int) */

bool __thiscall
Aws::Crt::Io::ChannelHandler::IncrementUpstreamReadWindow(ChannelHandler *this,uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = GetSlot(this);
  iVar2 = aws_channel_slot_increment_read_window(uVar1,param_1);
  return iVar2 == 0;
}
