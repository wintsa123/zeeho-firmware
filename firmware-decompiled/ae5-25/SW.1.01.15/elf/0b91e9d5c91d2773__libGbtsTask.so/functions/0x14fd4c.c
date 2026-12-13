// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrSbcOpen
// 地址：0x14fd4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSbcOpen(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = 0;
  piVar2 = (int *)CsrPmemAlloc(0x1c);
  iVar3 = CsrPmemAlloc(0x40);
  *piVar2 = iVar3;
  while( true ) {
    uVar4 = CsrPmemAlloc(8);
    *(undefined4 *)(iVar3 + iVar5) = uVar4;
    puVar6 = *(undefined4 **)(*piVar2 + iVar5);
    uVar4 = CsrPmemAlloc(0x20);
    *puVar6 = uVar4;
    iVar3 = *(int *)(*piVar2 + iVar5);
    iVar5 = iVar5 + 4;
    uVar4 = CsrPmemAlloc(0x20);
    *(undefined4 *)(iVar3 + 4) = uVar4;
    if (iVar5 == 0x40) break;
    iVar3 = *piVar2;
  }
  puVar6 = (undefined4 *)CsrPmemAlloc(8);
  piVar2[1] = (int)puVar6;
  uVar4 = CsrPmemAlloc(0x10);
  *puVar6 = uVar4;
  iVar3 = piVar2[1];
  uVar4 = CsrPmemAlloc(0x10);
  *(undefined4 *)(iVar3 + 4) = uVar4;
  puVar6 = (undefined4 *)CsrPmemAlloc(8);
  piVar2[2] = (int)puVar6;
  uVar4 = CsrPmemAlloc(0x20);
  *puVar6 = uVar4;
  iVar3 = piVar2[2];
  uVar4 = CsrPmemAlloc(0x20);
  *(undefined4 *)(iVar3 + 4) = uVar4;
  puVar6 = (undefined4 *)CsrPmemAlloc(8);
  piVar2[3] = (int)puVar6;
  uVar4 = CsrPmemAlloc(0x20);
  *puVar6 = uVar4;
  iVar3 = piVar2[3];
  uVar4 = CsrPmemAlloc(0x20);
  *(undefined4 *)(iVar3 + 4) = uVar4;
  iVar3 = CsrPmemAlloc(0x14);
  piVar2[4] = iVar3;
  puVar6 = (undefined4 *)CsrPmemAlloc(8);
  piVar2[5] = (int)puVar6;
  uVar4 = CsrPmemAlloc(0xa0);
  *puVar6 = uVar4;
  iVar3 = piVar2[5];
  uVar4 = CsrPmemAlloc(0xa0);
  *(undefined4 *)(iVar3 + 4) = uVar4;
  puVar6 = (undefined4 *)CsrPmemAlloc(8);
  piVar2[6] = (int)puVar6;
  uVar4 = CsrPmemAlloc(0x280);
  *puVar6 = uVar4;
  iVar5 = piVar2[6];
  uVar4 = CsrPmemAlloc(0x280);
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(iVar5 + 4) = uVar4;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar2);
  }
  return;
}
