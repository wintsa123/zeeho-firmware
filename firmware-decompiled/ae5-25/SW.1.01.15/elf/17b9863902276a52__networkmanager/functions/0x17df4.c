// 功能：功能未能确认；可见对 android::Mutex::lock、android::RefBase::incStrong 的调用。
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
