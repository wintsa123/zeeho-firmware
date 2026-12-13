// 功能：功能未能确认；函数体调用了 FUN_001b4fc2、FUN_001b4fda。
// 名称：FUN_001b4976
// 地址：0x1b4976
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b4976(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001b4fc2(param_1);
  uVar1 = FUN_001b4fda(uVar1);
  return uVar1;
}
