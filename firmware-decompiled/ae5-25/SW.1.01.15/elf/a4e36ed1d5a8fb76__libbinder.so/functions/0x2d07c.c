// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：process
// 地址：0x2d07c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::process() */

void android::IPCThreadState::process(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;
  int *piVar1;

  piVar1 = (int *)*in_r1;
  *in_r0 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return;
}
