// 功能：构造 QDBusPendingCall 对象。
// 名称：QDBusPendingCall
// 地址：0x3f9ac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::QDBusPendingCall(QDBusPendingCallPrivate*) */

QDBusPendingCall * __thiscall
QDBusPendingCall::QDBusPendingCall(QDBusPendingCall *this,QDBusPendingCallPrivate *param_1)

{
  *(QDBusPendingCallPrivate **)this = param_1;
  if (param_1 != (QDBusPendingCallPrivate *)0x0) {
    FUN_00022e8e(param_1);
    FUN_00022eda(param_1);
  }
  return this;
}
