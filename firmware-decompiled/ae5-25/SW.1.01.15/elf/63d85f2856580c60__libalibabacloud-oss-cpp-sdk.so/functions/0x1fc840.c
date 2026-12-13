// 功能：功能未能确认；函数体调用了 FUN_001fc91c、FUN_001fc93a。
// 名称：FUN_001fc840
// 地址：0x1fc840
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001fc840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001fc91c(param_1);
  uVar2 = FUN_001fc91c(param_2);
  uVar1 = FUN_001fc93a(uVar1,uVar2,param_3,param_4);
  return uVar1;
}
