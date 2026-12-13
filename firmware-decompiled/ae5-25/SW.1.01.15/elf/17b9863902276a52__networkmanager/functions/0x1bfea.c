// 功能：功能未能确认；可见对 android::RefBase::decStrong 的调用。
// 名称：FUN_0001bfea
// 地址：0x1bfea
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001bfea(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}
