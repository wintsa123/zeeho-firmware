// 功能：功能未能确认；函数体调用了 FUN_001b4f36、FUN_001b4f4e。
// 名称：FUN_001b4742
// 地址：0x1b4742
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b4742(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001b4f36(param_1);
  uVar1 = FUN_001b4f4e(uVar1);
  return uVar1;
}
