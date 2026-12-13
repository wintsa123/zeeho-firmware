// 功能：ThreadEngineBase：启动 Blocking。
// 名称：startBlocking
// 地址：0x11c94
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::startBlocking() */

void __thiscall QtConcurrent::ThreadEngineBase::startBlocking(ThreadEngineBase *this)

{
  int iVar1;
  ThreadEngineBase *pTVar2;

  pTVar2 = this + 0x10;
  (**(code **)(*(int *)this + 0xc))();
  FUN_00011b68(pTVar2);
  startThreads(this);
  do {
    iVar1 = (**(code **)(*(int *)this + 0x14))(this);
    if (iVar1 != 0) {
      FUN_00011b88(pTVar2);
      break;
    }
    iVar1 = threadThrottleExit(this);
  } while (iVar1 == 0);
  FUN_00011c40(pTVar2);
  (**(code **)(*(int *)this + 0x10))(this);
  QtPrivate::ExceptionStore::throwPossibleException();
  return;
}
