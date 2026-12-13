// 功能：功能未能确认；可见对 android::ProcessState::self、android::ProcessState::startThreadPool 的调用。
// 名称：threadLoop
// 地址：0x19832
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FPCallbackThread::threadLoop() */

undefined4 spfileplayer::FPCallbackThread::threadLoop(void)

{
  int iVar1;
  sp<android::ProcessState> local_c [4];

  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  android::sp<android::ProcessState>::~sp(local_c);
  iVar1 = android::IPCThreadState::self();
  if (iVar1 != 0) {
    android::IPCThreadState::joinThreadPool(SUB41(iVar1,0));
  }
  return 0;
}
