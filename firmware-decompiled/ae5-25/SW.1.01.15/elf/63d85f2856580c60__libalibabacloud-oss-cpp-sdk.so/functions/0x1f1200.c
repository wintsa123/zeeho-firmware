// 功能：功能未能确认；函数体调用了 FUN_001f1304、FUN_001f131a。
// 名称：FUN_001f1200
// 地址：0x1f1200
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001f1200(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001f1304(param_2);
  FUN_001f131a(param_3,param_1,uVar1);
  uVar1 = FUN_0019b720(param_2);
  FUN_001f0f00(param_3,uVar1);
  return;
}
