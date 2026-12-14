// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a6c8、FUN_0000a172、FUN_0000a2b6、thunk_FUN_00014f84、FUN_0000d8a4，操作全局量 DAT_0003eefc、DAT_0003a128，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000a754
// 地址：0xa754
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000a754(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;

  if (DAT_0003eefc == 0) {
    FUN_0000a6c8();
  }
  FUN_0000a172(&DAT_0003a128);
  puVar5 = &DAT_0003a144;
  do {
    puVar2 = (undefined4 *)puVar5[2];
    iVar1 = puVar5[1];
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      if (*(short *)(puVar2 + 3) == 0) goto LAB_0000a816;
      puVar2 = puVar2 + 0x15;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while (puVar5 != (undefined4 *)0x0);
  FUN_0000a2b6(&DAT_0003a128);
  puVar5 = (undefined4 *)thunk_FUN_00014f84(0x497);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar3 = (int)puVar5 + 0xfU & 0xfffffffc;
  *puVar5 = 0;
  puVar5[1] = 10;
  puVar5[2] = uVar3;
  puVar2 = (undefined4 *)(uVar3 + 0x348);
  uVar4 = uVar3;
  while( true ) {
    if (uVar4 + 0x54 == uVar3 + 0x39c) break;
    FUN_0000d8a4(uVar4,&DAT_0003ba84,0x54);
    *(undefined4 **)(uVar4 + 0x30) = puVar2;
    *puVar2 = 0;
    *(undefined4 *)(*(int *)(uVar4 + 0x30) + 4) = 0;
    FUN_00008f78(*(int *)(uVar4 + 0x30) + 8,0,0x14);
    *(undefined4 *)(*(int *)(uVar4 + 0x30) + 0x1c) = 0x4000;
    puVar2 = puVar2 + 8;
    uVar4 = uVar4 + 0x54;
  }
  FUN_0000a172(&DAT_0003a128);
  puVar2 = puVar5;
  *DAT_0003a150 = puVar5;
  DAT_0003a150 = puVar2;
  puVar2 = (undefined4 *)puVar5[2];
LAB_0000a816:
  *(undefined2 *)(puVar2 + 3) = 1;
  FUN_0000a2b6(&DAT_0003a128);
  puVar5 = (undefined4 *)puVar2[0xc];
  *puVar2 = 0;
  puVar2[2] = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  *(undefined2 *)((int)puVar2 + 0xe) = 0xffff;
  *puVar5 = 0;
  *(undefined4 *)(puVar2[0xc] + 4) = 0;
  FUN_00008f78(puVar2[0xc] + 8,0,0x14,puVar5,in_r3);
  *(undefined4 *)(puVar2[0xc] + 0x1c) = 0x4000;
  return puVar2;
}
