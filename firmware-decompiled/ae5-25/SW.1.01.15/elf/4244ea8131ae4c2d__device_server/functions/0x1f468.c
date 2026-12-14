// 功能：内部函数：中止执行流程或报告断言失败；调用 block、__assert_fail、usb::UsbTest::~UsbTest、FUN_00019438、FUN_00020ad4，使用字符串 "test"，并访问全局量 DAT_00042014，根据条件分支处理。
// 名称：FUN_0001f468
// 地址：0x1f468
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f31a) */
/* WARNING: Removing unreachable block (ram,0x0001f320) */

undefined4 * FUN_0001f468(undefined4 *param_1)

{
  char *__assertion;
  uint __line;
  int *piVar1;
  pthread_mutex_t *__mutex;
  void *pvVar2;
  undefined4 local_24;

  local_24 = 2;
  *param_1 = &DAT_00042014;
  __mutex = (pthread_mutex_t *)param_1[2];
  param_1[3] = &PTR_LAB_0001f470_1_00042038;
  if (__mutex == (pthread_mutex_t *)0x0) {
    __line = 0x1c1;
    __assertion = "test";
LAB_0001f33c:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"UsbTest.cpp",__line,"virtual usb::UsbTest::~UsbTest()");
  }
  if (param_1[1] != 0x4f) {
    FUN_00019438((int)__mutex + 0x20,0,&PTR_LAB_0001f470_1_00042038,param_1[1],param_1);
    local_24 = 0;
    FUN_00020ad4(*(undefined4 *)((int)__mutex + 0x24),&local_24);
    FUN_0001d0bc(&local_24);
    piVar1 = *(int **)((int)__mutex + 0x1c);
    if (piVar1 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    }
    pvVar2 = *(void **)((int)__mutex + 0x28);
    *(undefined4 *)((int)__mutex + 0x1c) = 0;
    if (pvVar2 == (void *)0x0) {
      __line = 0x1c7;
      __assertion = "test->mUsbTID";
      goto LAB_0001f33c;
    }
    FUN_0001fca4(pvVar2);
    operator_delete(pvVar2,0x60);
  }
  piVar1 = *(int **)((int)__mutex + 0x24);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)((int)__mutex + 0x24) = 0;
  piVar1 = (int *)__mutex[1].__data.__lock;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  __mutex[1].__data.__lock = 0;
  piVar1 = *(int **)((int)__mutex + 0x24);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  piVar1 = *(int **)((int)__mutex + 0x20);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0x10) + (int)piVar1));
  }
  FUN_0001d0bc((int)__mutex + 0x1c);
  FUN_0001d586(__mutex + 1);
  pthread_mutex_destroy(__mutex);
  operator_delete(__mutex,0x2c);
  param_1[2] = 0;
  android::RefBase::~RefBase((RefBase *)(param_1 + 3));
  return param_1;
}
