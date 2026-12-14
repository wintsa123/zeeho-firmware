// 功能：实现 fromError：输出日志或调试信息；调用 QDBusPendingCall::fromError、FUN_0002acf8、fromCompletedCall、QDBusMessage::~QDBusMessage，返回处理结果。
// 名称：fromError
// 地址：0x3fa6c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::fromError(QDBusError const&) */

QDBusError * QDBusPendingCall::fromError(QDBusError *param_1)

{
  QDBusMessage aQStack_14 [8];

  FUN_0002acf8(aQStack_14);
  fromCompletedCall((QDBusPendingCall *)param_1,aQStack_14);
  QDBusMessage::~QDBusMessage(aQStack_14);
  return param_1;
}
