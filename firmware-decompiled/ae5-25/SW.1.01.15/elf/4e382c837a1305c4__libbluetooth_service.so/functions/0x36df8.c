// 功能：通过过程链接表转发对 spbt::ChannelUnit::setPort 的调用。
// 名称：setPort
// 地址：0x36df8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall spbt::ChannelUnit::setPort(ChannelUnit *this,uchar param_1)

{
  setPort(this,param_1);
  return;
}
