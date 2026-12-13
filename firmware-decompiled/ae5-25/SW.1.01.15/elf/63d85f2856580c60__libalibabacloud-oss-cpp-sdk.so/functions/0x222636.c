// 功能：功能未能确认；函数体调用了 FUN_0022258c、FUN_002225c2。
// 名称：FUN_00222636
// 地址：0x222636
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00222636(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0022258c(param_2);
  FUN_002225c2(param_1,uVar1);
  return param_1;
}
