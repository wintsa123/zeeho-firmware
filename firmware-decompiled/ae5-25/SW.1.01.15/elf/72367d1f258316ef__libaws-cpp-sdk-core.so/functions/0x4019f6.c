// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：GetSlot
// 地址：0x4019f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::GetSlot() const */

undefined4 __thiscall Aws::Crt::Io::ChannelHandler::GetSlot(ChannelHandler *this)

{
  return *(undefined4 *)(this + 0xc);
}
