// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::Mutex::lock、android::SortedVectorImpl::remove、FUN_00014750、android::Mutex::Autolock::~Autolock，读写参数对象字段。
// 名称：FUN_000195c8
// 地址：0x195c8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000195c8(int param_1,undefined4 *param_2)

{
  Mutex *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_24 = (Mutex *)(param_1 + 0x28);
  android::Mutex::lock(local_24);
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  local_14 = 0;
  android::SortedVectorImpl::remove((void *)(param_1 + 0x14));
  FUN_00014750(&local_14);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_24);
  return;
}
