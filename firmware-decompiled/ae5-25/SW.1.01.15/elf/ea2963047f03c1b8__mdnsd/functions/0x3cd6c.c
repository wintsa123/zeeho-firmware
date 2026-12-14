// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00035360、FUN_0003d3a4，使用字符串 "mDNSResponder"。
// 名称：FUN_0003cd6c
// 地址：0x3cd6c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003cd6c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_208 [512];

  iVar1 = FUN_00035360(auStack_208,0x200,param_2,param_3);
  auStack_208[iVar1] = 0;
  FUN_0003d3a4("mDNSResponder",auStack_208,param_1);
  return;
}
