// 功能：功能未能确认；函数体调用了 FUN_001b2328、FUN_001b2346。
// 名称：FUN_001b1ea4
// 地址：0x1b1ea4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1ea4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001b2328(param_2,1);
  FUN_001b2346(param_1,param_2,uVar1);
  return param_1;
}
