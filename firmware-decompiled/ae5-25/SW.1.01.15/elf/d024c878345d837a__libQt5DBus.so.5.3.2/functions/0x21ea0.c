// 功能：实现 asyncCall：处理相关业务逻辑；调用 QDBusConnection::asyncCall、FUN_00029690、QDBusPendingCall::QDBusPendingCall，根据条件分支处理，读写参数对象字段，返回处理结果。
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
