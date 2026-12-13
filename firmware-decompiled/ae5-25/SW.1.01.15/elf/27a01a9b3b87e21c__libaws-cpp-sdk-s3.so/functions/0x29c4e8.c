// 功能：功能未能确认；函数体调用了 FUN_00290a74、FUN_002a634a。
// 名称：FUN_0029c4e8
// 地址：0x29c4e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029c4e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00290a74(param_3);
  FUN_002a634a(param_1,param_2,uVar1);
  return param_1;
}
