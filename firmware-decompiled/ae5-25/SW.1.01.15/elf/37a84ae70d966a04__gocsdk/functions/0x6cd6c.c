// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_0006cd6c
// 地址：0x6cd6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006cd6c(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete__((void *)*param_1);
  }
  return param_1;
}
