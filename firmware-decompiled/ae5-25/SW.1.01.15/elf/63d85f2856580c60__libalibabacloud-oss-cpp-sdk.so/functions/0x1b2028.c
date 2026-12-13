// 功能：功能未能确认；函数体调用了 FUN_001b2448。
// 名称：FUN_001b2028
// 地址：0x1b2028
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001b2028(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001b2448(param_2);
  *param_1 = uVar1;
  param_1[1] = param_3;
  return param_1;
}
