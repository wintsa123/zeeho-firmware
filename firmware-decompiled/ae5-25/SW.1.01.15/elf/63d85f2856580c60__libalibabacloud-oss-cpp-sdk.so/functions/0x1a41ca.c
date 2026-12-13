// 功能：功能未能确认；函数体调用了 FUN_001a439c、FUN_001a39fa。
// 名称：FUN_001a41ca
// 地址：0x1a41ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a41ca(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001a439c(param_1 + 0xc);
  FUN_001a39fa(auStack_c,uVar1);
  FUN_001a3dc8(auStack_14,auStack_c,param_1);
  FUN_001a4144(param_1);
  FUN_001a3a52(auStack_14);
  FUN_001a3a14(auStack_c);
  return;
}
