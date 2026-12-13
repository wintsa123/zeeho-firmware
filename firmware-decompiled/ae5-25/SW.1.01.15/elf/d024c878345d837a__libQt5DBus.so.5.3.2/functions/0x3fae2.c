// 功能：析构 QDBusPendingCall 对象。
// 名称：~QDBusPendingCall
// 地址：0x3fae2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::~QDBusPendingCall() */

QDBusPendingCall * __thiscall QDBusPendingCall::~QDBusPendingCall(QDBusPendingCall *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_00022eda(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_0003fa8c(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
