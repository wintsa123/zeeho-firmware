// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：FUN_0001989e
// 地址：0x1989e
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001989e(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_2;
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}
