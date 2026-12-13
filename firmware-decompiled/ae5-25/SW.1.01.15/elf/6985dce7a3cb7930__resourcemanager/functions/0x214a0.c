// 功能：功能未能确认；可见对 android::ProcessState::self、android::ProcessState::startThreadPool 的调用。
// 名称：FUN_000214a0
// 地址：0x214a0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000214a0(void)

{
  bool bVar1;
  sp<android::ProcessState> local_20 [4];
  undefined1 auStack_1c [16];

  FUN_000145a8(auStack_1c,"ServerPort",&DAT_0002860d,1);
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  android::sp<android::ProcessState>::~sp(local_20);
  bVar1 = (bool)android::IPCThreadState::self();
  android::IPCThreadState::joinThreadPool(bVar1);
  FUN_00014600(auStack_1c);
  return 1;
}
