// 功能：ChannelUnit：清除 Port。
// 名称：clearPort
// 地址：0x4e174
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ChannelUnit::clearPort() */

void __thiscall spbt::ChannelUnit::clearPort(ChannelUnit *this)

{
  this[0xc] = (ChannelUnit)0xff;
  return;
}
