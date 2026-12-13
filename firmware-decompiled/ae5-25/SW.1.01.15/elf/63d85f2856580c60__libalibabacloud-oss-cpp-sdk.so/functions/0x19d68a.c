// 功能：功能未能确认；函数体调用了 FUN_0019d794、FUN_0019afb0。
// 名称：FUN_0019d68a
// 地址：0x19d68a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019d68a(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_0019d794(param_1 + 0xc);
  FUN_0019afb0(auStack_c,uVar1);
  FUN_0019b83c(auStack_14,auStack_c,param_1);
  FUN_0019d604(param_1);
  FUN_0019b008(auStack_14);
  FUN_0019afca(auStack_c);
  return;
}
