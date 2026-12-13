// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_00014184
// 地址：0x14184
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014184(undefined4 *param_1)

{
  void *pvVar1;

  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_000161e0_1_00048e44;
  param_1[3] = 0;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_00048aa8);
  param_1[1] = pvVar1;
  FUN_00016094(param_1);
  return param_1;
}
