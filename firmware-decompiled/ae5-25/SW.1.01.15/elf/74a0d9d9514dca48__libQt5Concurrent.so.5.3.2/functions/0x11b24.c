// 功能：实现 isCanceled：检查条件或比较数据并返回判断结果；调用 QtConcurrent::ThreadEngineBase::isCanceled、QFutureInterfaceBase::isCanceled，根据条件分支处理，读写参数对象字段，返回处理结果。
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
