// 功能：功能未能确认；可见对 GetSlot、aws_channel_acquire_message_from_pool 的调用。
// 名称：AcquireMessageFromPool
// 地址：0x401884
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::AcquireMessageFromPool(Aws::Crt::Io::MessageType, unsigned int) */

undefined4 __thiscall
Aws::Crt::Io::ChannelHandler::AcquireMessageFromPool
          (ChannelHandler *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = GetSlot(this);
  uVar2 = aws_channel_acquire_message_from_pool(*(undefined4 *)(iVar1 + 4),param_2,param_3);
  return uVar2;
}
