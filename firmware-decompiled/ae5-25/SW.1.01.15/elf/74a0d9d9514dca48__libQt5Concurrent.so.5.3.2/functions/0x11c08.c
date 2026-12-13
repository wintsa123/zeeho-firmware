// 功能：ThreadEngineBase：启动 Threads。
// 名称：startThreads
// 地址：0x11c08
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::startThreads() */

void __thiscall QtConcurrent::ThreadEngineBase::startThreads(ThreadEngineBase *this)

{
  int iVar1;

  do {
    iVar1 = (**(code **)(*(int *)this + 0x18))(this);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = startThreadInternal(this);
  } while (iVar1 != 0);
  return;
}
