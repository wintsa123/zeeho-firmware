// 功能：实现 waitForFinished：执行同步、等待或加解锁操作；调用 QDBusPendingCallWatcher::waitForFinished、FUN_0003f488、QCoreApplication::sendPostedEvents，根据条件分支处理，读写参数对象字段，返回处理结果。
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
