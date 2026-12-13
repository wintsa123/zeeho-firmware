// 功能：功能未能确认；函数体调用了 FUN_001b3f24、FUN_001ae718。
// 名称：FUN_001b3f3a
// 地址：0x1b3f3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b3f3a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001b3f24(param_3);
  FUN_001ae718(param_1,uVar1);
  return param_1;
}
