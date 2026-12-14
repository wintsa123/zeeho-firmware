// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000145a8、android::ProcessState::self、android::ProcessState::startThreadPool、sp、android::IPCThreadState::self，使用字符串 "ServerPort"，并访问全局量 DAT_0002860d，返回处理结果。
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
