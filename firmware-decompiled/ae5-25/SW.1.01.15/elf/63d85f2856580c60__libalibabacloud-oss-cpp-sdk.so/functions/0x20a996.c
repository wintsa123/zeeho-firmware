// 功能：功能未能确认；函数体调用了 FUN_0020aa3c、FUN_0020a46c。
// 名称：FUN_0020a996
// 地址：0x20a996
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0020a996(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_0020aa3c(param_1 + 0xc);
  FUN_0020a46c(auStack_c,uVar1);
  FUN_0020a660(auStack_14,auStack_c,param_1);
  FUN_0020a910(param_1);
  FUN_0020a4c4(auStack_14);
  FUN_0020a486(auStack_c);
  return;
}
