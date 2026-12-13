// 功能：功能未能确认；函数体调用了 FUN_001be9de、FUN_001bc71c。
// 名称：FUN_002221e8
// 地址：0x2221e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002221e8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [28];

  uVar1 = FUN_001be9de(param_2,"opType");
  FUN_001bc71c(auStack_d0,param_1 + 0x70);
  FUN_001bca5c(uVar1,auStack_d0);
  FUN_001bc97e(auStack_d0);
  uVar1 = FUN_001be9de(param_2,"uploadID");
  FUN_001bc71c(auStack_b8,param_1 + 0x88);
  FUN_001bca5c(uVar1,auStack_b8);
  FUN_001bc97e(auStack_b8);
  uVar1 = FUN_001be9de(param_2,"filePath");
  FUN_001bc71c(auStack_a0,param_1 + 0xa0);
  FUN_001bca5c(uVar1,auStack_a0);
  FUN_001bc97e(auStack_a0);
  uVar1 = FUN_001be9de(param_2,"bucket");
  FUN_001bc71c(auStack_88,param_1 + 0xb8);
  FUN_001bca5c(uVar1,auStack_88);
  FUN_001bc97e(auStack_88);
  uVar1 = FUN_001be9de(param_2,&DAT_0025e0fc);
  FUN_001bc71c(auStack_70,param_1 + 0xd0);
  FUN_001bca5c(uVar1,auStack_70);
  FUN_001bc97e(auStack_70);
  uVar1 = FUN_001be9de(param_2,"mtime");
  FUN_001bc71c(auStack_58,param_1 + 0xe8);
  FUN_001bca5c(uVar1,auStack_58);
  FUN_001bc97e(auStack_58);
  uVar1 = FUN_001be9de(param_2,&DAT_0025e100);
  FUN_001bc61a(auStack_40,auStack_40,*(undefined4 *)(param_1 + 0x100),
               *(undefined4 *)(param_1 + 0x104));
  FUN_001bca5c(uVar1,auStack_40);
  FUN_001bc97e(auStack_40);
  uVar1 = FUN_001be9de(param_2,"partSize");
  FUN_001bc61a(auStack_28,auStack_28,*(undefined4 *)(param_1 + 0x108),
               *(undefined4 *)(param_1 + 0x10c));
  FUN_001bca5c(uVar1,auStack_28);
  FUN_001bc97e(auStack_28);
  return;
}
