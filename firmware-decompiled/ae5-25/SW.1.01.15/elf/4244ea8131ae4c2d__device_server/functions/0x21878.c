// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UsbDetector::~UsbDetector、FUN_00019438、android::RefBase::decStrong、FUN_0001d0bc，使用字符串 "detector"，并访问全局量 DAT_00042240，根据条件分支处理。
// 名称：FUN_00021878
// 地址：0x21878
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021878(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;

  if (param_2 == 0) {
    puVar2 = (undefined *)*param_3;
  }
  else {
    puVar2 = &DAT_00042240;
  }
  *param_1 = puVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    iVar3 = *(int *)(puVar2 + -0xc);
  }
  else {
    iVar3 = 8;
    ppuVar1 = &PTR_LAB_000219a4_1_00042264;
  }
  pvVar5 = (void *)param_1[1];
  *(undefined ***)((int)param_1 + iVar3) = ppuVar1;
  if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x369,"virtual usb::UsbDetector::~UsbDetector()");
  }
  FUN_00019438((int)pvVar5 + 0x58,0);
  piVar4 = *(int **)((int)pvVar5 + 0x60);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  *(undefined4 *)((int)pvVar5 + 0x60) = 0;
  piVar4 = *(int **)((int)pvVar5 + 100);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  *(undefined4 *)((int)pvVar5 + 100) = 0;
  piVar4 = *(int **)((int)pvVar5 + 0x5c);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  *(undefined4 *)((int)pvVar5 + 0x5c) = 0;
  FUN_0001d0bc((int)pvVar5 + 100);
  FUN_0001d0bc((int)pvVar5 + 0x60);
  piVar4 = *(int **)((int)pvVar5 + 0x5c);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  piVar4 = *(int **)((int)pvVar5 + 0x58);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0x10) + (int)piVar4));
  }
  FUN_000202f8((int)pvVar5 + 0x44);
  FUN_000202bc((int)pvVar5 + 0x30);
  pthread_mutex_destroy((pthread_mutex_t *)((int)pvVar5 + 0x18));
  operator_delete(pvVar5,0x70);
  param_1[1] = 0;
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  }
  return param_1;
}
