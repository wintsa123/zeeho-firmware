// 功能：功能未能确认；函数体调用了 FUN_00290a74、FUN_002aa2c0。
// 名称：FUN_002aa194
// 地址：0x2aa194
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa194(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  uVar1 = FUN_00290a74(param_2);
  FUN_002aa2c0(auStack_10,param_3,uVar1,param_3);
  FUN_002aa2f2(param_1,auStack_10);
  FUN_002aa17a(auStack_10);
  return param_1;
}
