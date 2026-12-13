// 功能：功能未能确认；可见对 android::RefBase::decStrong 的调用。
// 名称：FUN_000193ca
// 地址：0x193ca
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000193ca(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0x10) + (int)piVar1));
  }
  return param_1;
}
