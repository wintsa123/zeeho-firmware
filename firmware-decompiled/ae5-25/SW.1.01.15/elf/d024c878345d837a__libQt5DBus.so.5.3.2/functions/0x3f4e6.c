// 功能：功能未能确认；函数体调用了 FUN_0003f488。
// 名称：waitForFinished
// 地址：0x3f4e6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::waitForFinished() */

void __thiscall QDBusPendingCall::waitForFinished(QDBusPendingCall *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_0003f488();
  return;
}
