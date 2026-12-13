// 功能：功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。
// 名称：FUN_000160b8
// 地址：0x160b8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_000160b8(int *param_1)

{
  int *piVar1;

  if (DAT_000404cc == (int *)0x0) {
    piVar1 = operator_new(0x20);
    FUN_000160b0();
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    if (DAT_000404cc != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*DAT_000404cc + -0xc) + (int)DAT_000404cc));
    }
    DAT_000404cc = piVar1;
  }
  piVar1 = DAT_000404cc;
  *param_1 = (int)DAT_000404cc;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}
