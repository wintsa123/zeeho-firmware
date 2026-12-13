// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0001338c
// 地址：0x1338c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001338c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001338c_1_00048c94;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  FUN_00012864(param_1);
  return param_1;
}
