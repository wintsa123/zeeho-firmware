// 功能：ChannelUnit：比较两个值是否相等。
// 名称：operator==
// 地址：0x4e18c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ChannelUnit::TEMPNAMEPLACEHOLDERVALUE(unsigned char) */

bool __thiscall spbt::ChannelUnit::operator==(ChannelUnit *this,uchar param_1)

{
  return this[0xc] == (ChannelUnit)param_1;
}
