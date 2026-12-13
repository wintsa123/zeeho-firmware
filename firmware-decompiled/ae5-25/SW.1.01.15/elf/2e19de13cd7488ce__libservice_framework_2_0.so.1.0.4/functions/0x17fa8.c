// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00017fa8
// 地址：0x17fa8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017fa8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  param_1[1] = param_2;
  puVar1 = operator_new(4);
  *param_1 = puVar1;
  *puVar1 = 1;
  return param_1;
}
