// 功能：功能未能确认；函数体调用了 FUN_001b7f08、FUN_001b7f64。
// 名称：FUN_001b7fc4
// 地址：0x1b7fc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b7fc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_001b7f08(param_1,param_2,param_3,0);
  uVar1 = FUN_001b7f64(param_1,param_4);
  return uVar1;
}
