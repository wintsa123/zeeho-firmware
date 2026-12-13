// 功能：功能未能确认；函数体调用了 FUN_0021f21e、FUN_0019797c。
// 名称：FUN_0021e8b0
// 地址：0x21e8b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021e8b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0021f21e(param_1,param_2);
  uVar2 = FUN_0019797c(param_1);
  FUN_0021f182(param_3,param_4,uVar1,uVar2);
  return uVar1;
}
