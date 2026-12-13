// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00012d8e
// 地址：0x12d8e
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012d8e(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
