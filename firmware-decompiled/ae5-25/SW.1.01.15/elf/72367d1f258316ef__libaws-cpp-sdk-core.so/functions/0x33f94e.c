// 功能：功能未能确认；函数体调用了 FUN_0033f1d0。
// 名称：FUN_0033f94e
// 地址：0x33f94e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0033f94e(undefined4 *param_1,undefined4 param_2)

{
  FUN_0033f1d0(param_1,param_2);
  *param_1 = &DAT_0065be24;
  param_1[0x10] = 0;
  return param_1;
}
