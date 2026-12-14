// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、android::Mutex::lock、android::RefBase::incStrong、android::RefBase::decStrong、android::Mutex::Autolock::~Autolock，使用字符串 "NetworkServiceImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017df4
// 地址：0x17df4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_00017df4(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  Mutex *local_34;
  undefined1 auStack_30 [24];

  FUN_00017c9c(auStack_30,"NetworkServiceImpl","NetworkServiceImpl","setNotifier",0);
  local_34 = (Mutex *)(param_1 + 0xc);
  android::Mutex::lock(local_34);
  piVar2 = (int *)*param_2;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(param_1 + 8) = piVar2;
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_00017d80(auStack_30);
  return;
}
