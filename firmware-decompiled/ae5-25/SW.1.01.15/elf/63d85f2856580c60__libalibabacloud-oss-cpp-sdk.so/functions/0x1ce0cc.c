// 功能：功能未能确认；函数体调用了 FUN_001c763a、FUN_001c9f76。
// 名称：FUN_001ce0cc
// 地址：0x1ce0cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ce0cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001c763a(param_2);
  FUN_001c9f76(param_3,param_1,uVar1);
  uVar1 = FUN_001cc9f8(param_2);
  FUN_001ca31e(param_3,uVar1);
  return;
}
