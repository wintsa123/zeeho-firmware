// 功能：功能未能确认；可见对 QFutureInterfaceBase::isCanceled 的调用。
// 名称：isCanceled
// 地址：0x11b24
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::isCanceled() */

void __thiscall QtConcurrent::ThreadEngineBase::isCanceled(ThreadEngineBase *this)

{
  if (*(int *)(this + 8) == 0) {
    return;
  }
  QFutureInterfaceBase::isCanceled();
  return;
}
