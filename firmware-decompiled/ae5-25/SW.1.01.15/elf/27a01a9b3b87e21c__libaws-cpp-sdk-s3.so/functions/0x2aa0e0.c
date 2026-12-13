// 功能：功能未能确认；函数体调用了 FUN_00290a74、FUN_002aa194。
// 名称：FUN_002aa0e0
// 地址：0x2aa0e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00290a74(param_4);
  FUN_002aa194(param_1,uVar1,param_3);
  return param_1;
}
