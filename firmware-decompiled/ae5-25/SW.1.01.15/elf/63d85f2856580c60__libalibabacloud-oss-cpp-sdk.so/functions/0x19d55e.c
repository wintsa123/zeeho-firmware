// 功能：功能未能确认；函数体调用了 FUN_0019d762、FUN_0019b142。
// 名称：FUN_0019d55e
// 地址：0x19d55e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019d55e(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_0019d762(param_1 + 0xc);
  FUN_0019b142(auStack_c,uVar1);
  FUN_0019b948(auStack_14,auStack_c,param_1);
  FUN_0019d4d8(param_1);
  FUN_0019b19a(auStack_14);
  FUN_0019b15c(auStack_c);
  return;
}
