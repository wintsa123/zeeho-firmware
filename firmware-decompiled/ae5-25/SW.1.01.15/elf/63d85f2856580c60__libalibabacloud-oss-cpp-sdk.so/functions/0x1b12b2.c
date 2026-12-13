// 功能：功能未能确认；函数体调用了 FUN_001b1442、FUN_001b1458。
// 名称：FUN_001b12b2
// 地址：0x1b12b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b12b2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001b1442(param_2);
  FUN_001b1458(param_1,uVar1);
  return param_1;
}
