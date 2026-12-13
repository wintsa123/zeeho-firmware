// 功能：将调用转交给 FUN_00011b68。
// 名称：acquireBarrierSemaphore
// 地址：0x11b84
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::acquireBarrierSemaphore() */

void __thiscall QtConcurrent::ThreadEngineBase::acquireBarrierSemaphore(ThreadEngineBase *this)

{
  FUN_00011b68(this + 0x10);
  return;
}
