// 功能：功能未能确认；可见对 QCoreApplication::sendPostedEvents 的调用。
// 名称：waitForFinished
// 地址：0x3f54e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCallWatcher::waitForFinished() */

void __thiscall QDBusPendingCallWatcher::waitForFinished(QDBusPendingCallWatcher *this)

{
  if (*(int *)(this + 8) == 0) {
    return;
  }
  FUN_0003f488();
  QCoreApplication::sendPostedEvents(*(QObject **)(*(int *)(this + 8) + 0x24),0x2b);
  QCoreApplication::sendPostedEvents((QObject *)this,0x2b);
  return;
}
