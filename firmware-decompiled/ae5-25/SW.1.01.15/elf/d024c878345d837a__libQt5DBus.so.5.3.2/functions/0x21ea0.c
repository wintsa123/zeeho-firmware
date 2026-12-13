// 功能：功能未能确认；可见对 QDBusPendingCall::QDBusPendingCall 的调用。
// 名称：asyncCall
// 地址：0x21ea0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::asyncCall(QDBusMessage const&, int) const */

QDBusMessage * QDBusConnection::asyncCall(QDBusMessage *param_1,int param_2)

{
  QDBusPendingCallPrivate *pQVar1;

  if ((*(int *)param_2 == 0) || (*(int *)(*(int *)param_2 + 0x20) == 0)) {
    pQVar1 = (QDBusPendingCallPrivate *)0x0;
  }
  else {
    pQVar1 = (QDBusPendingCallPrivate *)FUN_00029690();
  }
  QDBusPendingCall::QDBusPendingCall((QDBusPendingCall *)param_1,pQVar1);
  return param_1;
}
