// 功能：功能未能确认；函数体调用了 FUN_001b3810、FUN_001b11e8。
// 名称：FUN_001b3212
// 地址：0x1b3212
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b3212(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001b3810(param_2 + 0x18);
  FUN_001b11e8(param_1,uVar1,param_2 + 0x18);
  return param_1;
}
