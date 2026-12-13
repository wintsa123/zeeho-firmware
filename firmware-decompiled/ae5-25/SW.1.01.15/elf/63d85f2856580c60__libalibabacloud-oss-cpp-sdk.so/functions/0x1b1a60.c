// 功能：功能未能确认；函数体调用了 FUN_001b200a、FUN_001b2028。
// 名称：FUN_001b1a60
// 地址：0x1b1a60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1a60(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001b200a(param_2,1);
  FUN_001b2028(param_1,param_2,uVar1);
  return param_1;
}
