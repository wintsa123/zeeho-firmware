// 功能：功能未能确认；函数体调用了 FUN_001fe630、FUN_001fe646。
// 名称：FUN_001fe52c
// 地址：0x1fe52c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001fe52c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001fe630(param_2);
  FUN_001fe646(param_3,param_1,uVar1);
  uVar1 = FUN_0019b674(param_2);
  FUN_001fe22c(param_3,uVar1);
  return;
}
