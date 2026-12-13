// 功能：功能未能确认；函数体调用了 FUN_00186f5e、FUN_00182a40。
// 名称：FUN_001866b2
// 地址：0x1866b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001866b2(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_00186f5e(param_1 + 0xc);
  FUN_00182a40(auStack_c,uVar1);
  FUN_0018335c(auStack_14,auStack_c,param_1);
  FUN_0018662c(param_1);
  FUN_00182a98(auStack_14);
  FUN_00182a5a(auStack_c);
  return;
}
