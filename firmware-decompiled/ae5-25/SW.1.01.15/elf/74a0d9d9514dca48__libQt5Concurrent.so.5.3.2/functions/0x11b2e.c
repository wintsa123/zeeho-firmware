// 功能：功能未能确认；可见对 QFutureInterfaceBase::waitForResume 的调用。
// 名称：waitForResume
// 地址：0x11b2e
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::waitForResume() */

void __thiscall QtConcurrent::ThreadEngineBase::waitForResume(ThreadEngineBase *this)

{
  if (*(int *)(this + 8) == 0) {
    return;
  }
  QFutureInterfaceBase::waitForResume();
  return;
}
