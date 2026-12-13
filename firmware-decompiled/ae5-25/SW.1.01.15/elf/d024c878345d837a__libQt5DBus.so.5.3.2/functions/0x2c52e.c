// 功能：QDBusMessage：设置 DelayedReply。
// 名称：setDelayedReply
// 地址：0x2c52e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::setDelayedReply(bool) const */

void __thiscall QDBusMessage::setDelayedReply(QDBusMessage *this,bool param_1)

{
  *(byte *)(*(int *)this + 0x34) = *(byte *)(*(int *)this + 0x34) & 0xfe | param_1;
  return;
}
