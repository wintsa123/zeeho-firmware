// 功能：功能未能确认；函数体调用了 FUN_001ce58c、FUN_001ce5a6。
// 名称：FUN_001cdfe2
// 地址：0x1cdfe2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cdfe2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001ce58c(param_2);
  uVar1 = FUN_001ce5a6(uVar1);
  FUN_001cb842(param_1,uVar1);
  return param_1;
}
