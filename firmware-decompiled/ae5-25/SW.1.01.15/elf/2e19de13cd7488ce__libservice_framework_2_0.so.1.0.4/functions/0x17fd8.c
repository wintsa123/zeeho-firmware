// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001631c、android::ProcessState::self、android::ProcessState::setProcessName、FUN_00017fbe、android::ProcessState::startThreadPool，使用字符串 "[ServiceFramework]"。
// 名称：FUN_00017fd8
// 地址：0x17fd8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00017fd8(void)

{
  char *local_2c;
  undefined1 auStack_28 [28];

  FUN_0001631c(auStack_28,"[ServiceFramework]","Discoverer_Binder","startProxy",0);
  android::ProcessState::self();
  android::ProcessState::setProcessName(local_2c);
  FUN_00017fbe(&local_2c);
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  FUN_00017fbe(&local_2c);
  FUN_000163f4(auStack_28);
  return;
}
