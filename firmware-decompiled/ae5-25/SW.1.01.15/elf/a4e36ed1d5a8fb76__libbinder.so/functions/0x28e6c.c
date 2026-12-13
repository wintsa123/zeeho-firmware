// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：asBinder
// 地址：0x28e6c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IInterface::asBinder() const */

void android::IInterface::asBinder(void)

{
  int *in_r0;
  int *piVar1;
  int *in_r1;

  piVar1 = (int *)(**(code **)(*in_r1 + 8))();
  *in_r0 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  return;
}
