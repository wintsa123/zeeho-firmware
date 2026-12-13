// 功能：功能未能确认；可见对 __assert_fail、android::Mutex::lock 的调用。
// 名称：FUN_00024cc4
// 地址：0x24cc4
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024cc4(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  Mutex *local_14;

  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 == 0) {
    local_14 = (Mutex *)param_2;
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","VolumeDetector.cpp",0x44d,
                  "android::sp<volume::Volume> volume::VolumeDetector::query(size_t)");
  }
  *param_1 = 0;
  local_14 = (Mutex *)(iVar3 + 4);
  android::Mutex::lock(local_14);
  piVar2 = *(int **)(*(int *)(iVar3 + 0x60) + param_3 * 8 + 4);
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *param_1 = piVar2;
  android::Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return param_1;
}
