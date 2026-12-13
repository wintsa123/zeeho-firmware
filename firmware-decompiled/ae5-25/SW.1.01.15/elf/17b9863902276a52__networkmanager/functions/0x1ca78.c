// 功能：功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。
// 名称：FUN_0001ca78
// 地址：0x1ca78
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_0001ca78(int *param_1)

{
  int *piVar1;

  if (DAT_0003f4d0 == (int *)0x0) {
    piVar1 = operator_new(0x60);
    FUN_0001ca70();
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0x28) + (int)piVar1));
    if (DAT_0003f4d0 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*DAT_0003f4d0 + -0x28) + (int)DAT_0003f4d0));
    }
    DAT_0003f4d0 = piVar1;
  }
  piVar1 = DAT_0003f4d0;
  *param_1 = (int)DAT_0003f4d0;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0x28) + (int)piVar1));
  }
  return param_1;
}
