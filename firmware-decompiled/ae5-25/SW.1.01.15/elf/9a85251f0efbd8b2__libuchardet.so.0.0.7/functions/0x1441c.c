// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_0001441c
// 地址：0x1441c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001441c(undefined4 *param_1,undefined1 param_2)

{
  void *pvVar1;

  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00013590_1_00048cc8;
  FUN_00011e4c(param_1 + 3);
  *(undefined1 *)((int)param_1 + 0x2e) = param_2;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_00048a0c);
  param_1[1] = pvVar1;
  FUN_00013434(param_1);
  return param_1;
}
