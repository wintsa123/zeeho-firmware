// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrBtBdAddrEqZero、CsrBtBdAddrEq、CsrBtBdAddrZero、__stack_chk_fail，操作全局量 LAB_00198cee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00198c58
// 地址：0x198c58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00198c58(int param_1,undefined4 *param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  ushort *puVar9;
  ushort *puVar10;

  iVar2 = __stack_chk_guard;
  if (*(short **)(param_1 + 0xa8) == (short *)0x0) {
    psVar4 = (short *)CsrPmemAlloc(0xa8);
    *(short **)(param_1 + 0xa8) = psVar4;
    *(undefined1 *)(param_1 + 0xbc) = 1;
  }
  else {
    puVar10 = (ushort *)0x0;
    puVar9 = (ushort *)0x0;
    psVar7 = *(short **)(param_1 + 0xa8);
    while( true ) {
      psVar4 = psVar7 + 4;
      iVar6 = 0;
      do {
        iVar3 = CsrBtBdAddrEqZero(psVar4);
        if ((iVar3 != 0) || (iVar3 = CsrBtBdAddrEq(psVar4,param_3), iVar3 != 0)) {
          iVar3 = CsrBtBdAddrEqZero(psVar4);
          if (iVar3 != 0) {
            *psVar7 = *psVar7 + 1;
          }
          *param_2 = psVar7 + iVar6 * 8 + 2;
          goto LAB_00198cee;
        }
        uVar1 = psVar4[-2];
        if ((puVar9 == (ushort *)0x0) || (uVar1 < *puVar9)) {
          puVar9 = (ushort *)(psVar4 + -2);
        }
        if ((*(ushort *)(param_1 + 0xbe) <= uVar1) &&
           ((puVar10 == (ushort *)0x0 || (uVar1 < *puVar10)))) {
          puVar10 = (ushort *)(psVar4 + -2);
        }
        iVar6 = iVar6 + 1;
        psVar4 = psVar4 + 8;
      } while (iVar6 != 10);
      if (*(short **)(psVar7 + 0x52) == (short *)0x0) break;
      psVar7 = *(short **)(psVar7 + 0x52);
    }
    if (9 < *(byte *)(param_1 + 0xbc)) {
      if (puVar10 == (ushort *)0x0) {
        puVar10 = puVar9;
      }
      *param_2 = puVar10;
      goto LAB_00198cee;
    }
    psVar4 = (short *)CsrPmemAlloc(0xa8);
    *(short **)(psVar7 + 0x52) = psVar4;
    *(char *)(param_1 + 0xbc) = *(char *)(param_1 + 0xbc) + '\x01';
  }
  psVar7 = psVar4 + 4;
  if (psVar4 == (short *)0x0) {
    sVar5 = sRam00000000 + 1;
  }
  else {
    do {
      psVar8 = psVar7 + 8;
      CsrBtBdAddrZero(psVar7);
      psVar7[-2] = 0;
      psVar7[4] = 0;
      *(undefined1 *)(psVar7 + 5) = 0;
      *(undefined1 *)((int)psVar7 + 0xb) = 2;
      psVar7 = psVar8;
    } while (psVar8 != psVar4 + 0x54);
    sVar5 = 1;
    psVar4[0x52] = 0;
    psVar4[0x53] = 0;
  }
  *psVar4 = sVar5;
  *param_2 = psVar4 + 2;
LAB_00198cee:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
