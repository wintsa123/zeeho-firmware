// 功能：功能未能确认。
// 名称：assign
// 地址：0x3ff36
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingReplyData::assign(QDBusPendingCall const&) */

void __thiscall QDBusPendingReplyData::assign(QDBusPendingReplyData *this,QDBusPendingCall *param_1)

{
  QDBusPendingCall::operator=((QDBusPendingCall *)this,param_1);
  return;
}
