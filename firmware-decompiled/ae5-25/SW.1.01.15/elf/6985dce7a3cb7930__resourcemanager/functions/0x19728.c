// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::Mutex::lock、FUN_0001970c、android::SortedVectorImpl::add、FUN_00014750、android::Mutex::Autolock::~Autolock，读写参数对象字段，返回处理结果。
// 名称：FUN_00019728
// 地址：0x19728
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00019728(int param_1,undefined4 *param_2,undefined4 param_3)

{
  Mutex *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [8];

  local_2c = (Mutex *)(param_1 + 0x28);
  android::Mutex::lock(local_2c);
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2];
  FUN_0001970c(auStack_1c,param_3);
  android::SortedVectorImpl::add((void *)(param_1 + 0x14));
  FUN_00014750(auStack_1c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_2c);
  return 1;
}
