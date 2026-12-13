// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00013770
// 地址：0x13770
// 组件：atrace
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013770(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
