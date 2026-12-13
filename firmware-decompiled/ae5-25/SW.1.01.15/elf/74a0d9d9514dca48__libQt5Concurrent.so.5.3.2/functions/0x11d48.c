// 功能：功能未能确认；可见对 isCanceled、startThreads 的调用。
// 名称：run
// 地址：0x11d48
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::run() */

void __thiscall QtConcurrent::ThreadEngineBase::run(ThreadEngineBase *this)

{
  int iVar1;

  iVar1 = isCanceled(this);
  if (iVar1 == 0) {
    startThreads(this);
    do {
      iVar1 = (**(code **)(*(int *)this + 0x14))(this);
      if (iVar1 != 0) goto LAB_00011d56;
      iVar1 = threadThrottleExit(this);
    } while (iVar1 == 0);
  }
  else {
LAB_00011d56:
    threadExit(this);
  }
  return;
}
