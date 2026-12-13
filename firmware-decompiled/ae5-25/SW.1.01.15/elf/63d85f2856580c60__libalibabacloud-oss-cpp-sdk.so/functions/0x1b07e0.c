// 功能：功能未能确认；函数体调用了 FUN_001af910、FUN_001b0a20。
// 名称：FUN_001b07e0
// 地址：0x1b07e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001b07e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *param_1 = 0;
  uVar1 = FUN_001af910(param_3);
  FUN_001b0a20(param_1 + 1,param_1,param_2,uVar1);
  FUN_00181de8(param_1,*param_1);
  return param_1;
}
