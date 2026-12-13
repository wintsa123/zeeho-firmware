// 功能：功能未能确认；函数体调用了 FUN_0001537e。
// 名称：FUN_0001524a
// 地址：0x1524a
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001524a(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0001537e(param_2);
  *param_1 = *puVar1;
  param_1[1] = *param_3;
  return param_1;
}
