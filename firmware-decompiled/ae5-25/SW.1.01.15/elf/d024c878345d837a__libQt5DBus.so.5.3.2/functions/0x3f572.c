// 功能：构造 QDBusPendingCall 对象。
// 名称：QDBusPendingCall
// 地址：0x3f572
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::QDBusPendingCall(QDBusPendingCall const&) */

QDBusPendingCall * __thiscall
QDBusPendingCall::QDBusPendingCall(QDBusPendingCall *this,QDBusPendingCall *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_00022e8e();
  }
  return this;
}
