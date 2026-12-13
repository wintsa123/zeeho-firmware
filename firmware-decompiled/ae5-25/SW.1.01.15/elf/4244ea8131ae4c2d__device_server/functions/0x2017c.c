// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：FUN_0002017c
// 地址：0x2017c
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002017c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = (int *)*param_2;
  *param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x40000000;
  param_1[7] = param_3;
  param_1[6] = 0x40400000;
  param_1[8] = 2;
  FUN_0002000c(param_1);
  return param_1;
}
