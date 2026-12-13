// 功能：功能未能确认；函数体调用了 FUN_001b361e、FUN_001b1d06。
// 名称：FUN_001b2e16
// 地址：0x1b2e16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b2e16(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001b361e(param_1 + 0x10);
  FUN_001b1d06(auStack_c,uVar1);
  FUN_001b223c(auStack_14,auStack_c,param_1);
  FUN_001b2d98(param_1);
  FUN_001b1d5e(auStack_14);
  FUN_001b1d20(auStack_c);
  return;
}
