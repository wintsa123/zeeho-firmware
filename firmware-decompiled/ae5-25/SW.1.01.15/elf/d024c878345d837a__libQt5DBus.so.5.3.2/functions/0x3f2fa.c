// 功能：功能未能确认；可见对 message、QDBusMessage::isDelayedReply 的调用。
// 名称：isDelayedReply
// 地址：0x3f2fa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusContext::isDelayedReply() const */

void __thiscall QDBusContext::isDelayedReply(QDBusContext *this)

{
  QDBusMessage *this_00;

  this_00 = (QDBusMessage *)message(this);
  QDBusMessage::isDelayedReply(this_00);
  return;
}
