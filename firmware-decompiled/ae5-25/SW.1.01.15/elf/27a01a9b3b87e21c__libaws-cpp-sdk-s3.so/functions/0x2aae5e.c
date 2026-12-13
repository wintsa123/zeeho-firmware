// 功能：功能未能确认；函数体调用了 FUN_002ab130。
// 名称：FUN_002aae5e
// 地址：0x2aae5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_002aae5e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_002ab130(param_2);
  *param_1 = uVar1;
  param_1[1] = param_3;
  return param_1;
}
