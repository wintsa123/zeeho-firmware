// 功能：功能未能确认；可见对 GetSlot、aws_channel_slot_downstream_read_window 的调用。
// 名称：DownstreamReadWindow
// 地址：0x401998
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::DownstreamReadWindow() const */

undefined4 __thiscall Aws::Crt::Io::ChannelHandler::DownstreamReadWindow(ChannelHandler *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = GetSlot(this);
  if (*(int *)(iVar1 + 0xc) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = GetSlot(this);
    uVar2 = aws_channel_slot_downstream_read_window(uVar2);
  }
  return uVar2;
}
