// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be9de、FUN_001bc66e、FUN_001bca5c、FUN_001bc97e、FUN_001bc782，使用字符串 "commentStyle"，并访问全局量 DAT_00251ce4。
// 名称：FUN_001c3972
// 地址：0x1c3972
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c3972(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [28];

  uVar1 = FUN_001be9de(param_1,"commentStyle");
  FUN_001bc66e(auStack_a0,&DAT_00251ce4);
  FUN_001bca5c(uVar1,auStack_a0);
  FUN_001bc97e(auStack_a0);
  uVar1 = FUN_001be9de(param_1,"indentation");
  FUN_001bc66e(auStack_88,&DAT_00251d18);
  FUN_001bca5c(uVar1,auStack_88);
  FUN_001bc97e(auStack_88);
  uVar1 = FUN_001be9de(param_1,"enableYAMLCompatibility");
  FUN_001bc782(auStack_70,0);
  FUN_001bca5c(uVar1,auStack_70);
  FUN_001bc97e(auStack_70);
  uVar1 = FUN_001be9de(param_1,"dropNullPlaceholders");
  FUN_001bc782(auStack_58,0);
  FUN_001bca5c(uVar1,auStack_58);
  FUN_001bc97e(auStack_58);
  uVar1 = FUN_001be9de(param_1,"useSpecialFloats");
  FUN_001bc782(auStack_40,0);
  FUN_001bca5c(uVar1,auStack_40);
  FUN_001bc97e(auStack_40);
  uVar1 = FUN_001be9de(param_1,"precision");
  FUN_001bc598(auStack_28,0x11);
  FUN_001bca5c(uVar1,auStack_28);
  FUN_001bc97e(auStack_28);
  return;
}
