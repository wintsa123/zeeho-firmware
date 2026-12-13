// 功能：功能未能确认；可见对 android::ProcessState::self、android::ProcessState::startThreadPool 的调用。
// 名称：threadLoop
// 地址：0x37ca2
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCallbackThread::threadLoop() */

undefined4 spbt::BTCallbackThread::threadLoop(void)

{
  bool bVar1;
  sp<android::ProcessState> local_c [4];

  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  android::sp<android::ProcessState>::~sp(local_c);
  bVar1 = (bool)android::IPCThreadState::self();
  android::IPCThreadState::joinThreadPool(bVar1);
  return 0;
}
