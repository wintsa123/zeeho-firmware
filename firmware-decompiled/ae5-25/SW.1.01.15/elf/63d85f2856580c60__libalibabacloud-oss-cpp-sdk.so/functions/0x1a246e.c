// 功能：功能未能确认；函数体调用了 FUN_001a2514、FUN_001a2014。
// 名称：FUN_001a246e
// 地址：0x1a246e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a246e(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001a2514(param_1 + 0xc);
  FUN_001a2014(auStack_c,uVar1);
  FUN_001a21f0(auStack_14,auStack_c,param_1);
  FUN_001a23e8(param_1);
  FUN_001a206c(auStack_14);
  FUN_001a202e(auStack_c);
  return;
}
