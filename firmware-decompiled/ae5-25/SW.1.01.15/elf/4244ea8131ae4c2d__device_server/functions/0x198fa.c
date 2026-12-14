// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 operator_new、FUN_00018b44、android::RefBase::incStrong、android::Mutex::lock、android::VectorImpl::add，读写参数对象字段。
// 名称：FUN_000198fa
// 地址：0x198fa
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_000198fa(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *local_18;
  Mutex *local_14;

  local_18 = param_1;
  local_14 = (Mutex *)param_2;
  piVar1 = operator_new(0x10);
  FUN_00018b44(piVar1,param_2);
  local_18 = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  local_14 = (Mutex *)(param_1 + 2);
  android::Mutex::lock(local_14);
  android::VectorImpl::add(param_1 + 8);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_14);
  FUN_000198e0(&local_18);
  return;
}
