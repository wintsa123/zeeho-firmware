// 功能：功能未能确认；可见对 __assert_fail、android::RefBase::incStrong 的调用。
// 名称：FUN_0002474c
// 地址：0x2474c
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0002474c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","VolumeDetector.cpp",0x424,
                  "void volume::VolumeDetector::setNotifier(const android::sp<volume::VolumeDetectorNotifierItf>&)"
                 );
  }
  piVar3 = (int *)*param_2;
  if (piVar3 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  piVar1 = *(int **)(iVar2 + 0x88);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(iVar2 + 0x88) = piVar3;
  return;
}
