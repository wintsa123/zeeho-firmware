// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_0006b50c
// 地址：0x6b50c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006b50c(undefined4 *param_1)

{
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete__((void *)*param_1);
  }
  return param_1;
}
