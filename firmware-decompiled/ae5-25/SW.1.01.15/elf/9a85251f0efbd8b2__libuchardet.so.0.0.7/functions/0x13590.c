// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00013590
// 地址：0x13590
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013590(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00013590_1_00048cc8;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  FUN_00012864(param_1);
  return param_1;
}
