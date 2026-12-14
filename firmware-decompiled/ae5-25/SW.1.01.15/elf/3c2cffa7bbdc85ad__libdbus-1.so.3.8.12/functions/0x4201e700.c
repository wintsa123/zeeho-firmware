// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201e6f8、FUN_4201f6b8、FUN_4201f80c、FUN_4201f734、FUN_4201f778，操作全局量 DAT_42048dc0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4201e700
// 地址：0x4201e700
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201e700(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte local_91;
  undefined1 auStack_90 [28];
  undefined1 auStack_74 [28];
  undefined1 auStack_58 [28];
  undefined1 auStack_3c [32];

  puVar3 = (undefined4 *)(param_1 + 0xc);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0xfffffffe;
  } while (puVar3 != (undefined4 *)(param_1 + 0x34));
  uVar1 = FUN_4201e6f8(param_1);
  FUN_4201f6b8(auStack_74,uVar1,&DAT_42048dc0,6,param_1,0xc);
  FUN_4201f80c(auStack_74,auStack_90);
  while (iVar2 = FUN_4201f734(auStack_90), iVar2 != 0) {
    FUN_4201f80c(auStack_90,auStack_58);
    FUN_4201f778(auStack_58,&local_91);
    if (local_91 < 10) {
      FUN_4201f940(auStack_58);
      FUN_4201f80c(auStack_58,auStack_3c);
      uVar4 = (uint)local_91;
      uVar1 = FUN_4201f768(auStack_3c);
      *(undefined4 *)(param_1 + (uVar4 + 4) * 4) = uVar1;
    }
    FUN_4201f940(auStack_90);
  }
  return;
}
