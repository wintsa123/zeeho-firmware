// 功能：功能未能确认；函数体调用了 FUN_001a181c、FUN_001a1280。
// 名称：FUN_001a1776
// 地址：0x1a1776
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a1776(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001a181c(param_1 + 0x10);
  FUN_001a1280(auStack_c,uVar1);
  FUN_001a14ea(auStack_14,auStack_c,param_1);
  FUN_001a16f0(param_1);
  FUN_001a12d8(auStack_14);
  FUN_001a129a(auStack_c);
  return;
}
