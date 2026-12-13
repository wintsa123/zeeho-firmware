// 功能：QDBusPendingCall：执行赋值操作。
// 名称：operator=
// 地址：0x3fb3e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::TEMPNAMEPLACEHOLDERVALUE(QDBusPendingCall const&) */

QDBusPendingCall * __thiscall
QDBusPendingCall::operator=(QDBusPendingCall *this,QDBusPendingCall *param_1)

{
  int iVar1;
  void *pvVar2;

  if (*(int *)param_1 != *(int *)this) {
    if (*(int *)param_1 != 0) {
      FUN_00022e8e();
    }
    pvVar2 = *(void **)this;
    *(undefined4 *)this = *(undefined4 *)param_1;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_00022eda(pvVar2), iVar1 == 0)) {
      FUN_0003fa8c(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return this;
}
