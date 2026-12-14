// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_00008f78、FUN_0000ce3c、FUN_0000a2b6，操作全局量 DAT_0003a13c、DAT_0003eefc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000a6c8
// 地址：0xa6c8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000a6c8(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined *puVar3;
  int iVar4;

  FUN_0000a172(&DAT_0003a13c);
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if (DAT_0003eefc == 0) {
    iVar4 = 0;
    puVar3 = &DAT_0003b278;
    do {
      *(undefined4 *)(puVar3 + -8) = 0;
      *(undefined **)(&DAT_0003b520 + iVar4) = puVar3 + -8;
      *(undefined4 *)(puVar3 + -4) = 0;
      iVar4 = iVar4 + 0x54;
      FUN_00008f78(puVar3,0,0x14);
      *(undefined4 *)(puVar3 + 0x14) = 0x4000;
      puVar3 = puVar3 + 0x20;
    } while (iVar4 != 0x594);
    FUN_0000ce3c(&LAB_0000a6bc_1);
    uVar2 = 1;
    DAT_0003eefc = 1;
    uVar1 = extraout_r1_00;
  }
  FUN_0000a2b6(&DAT_0003a13c,uVar1,uVar2,in_r3);
  return;
}
