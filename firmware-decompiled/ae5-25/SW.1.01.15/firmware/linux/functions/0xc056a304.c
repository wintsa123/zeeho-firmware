// 功能：功能未能确认；可见对 gckKERNEL_GetVideoMemoryPool、gckOS_AcquireMutex 的调用。
// 名称：gc_meminfo_show
// 地址：0xc056a304
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc056a47e) */

undefined4 gc_meminfo_show(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int aiStack_2c [2];

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  iVar11 = *(int *)(iVar3 + 4);
  if ((iVar11 == 0) && (iVar11 = *(int *)(iVar3 + 8), iVar11 == 0)) {
    iVar11 = *(int *)(iVar3 + 0xc);
  }
  iVar5 = 0;
  iVar9 = 0;
  iVar3 = gckKERNEL_GetVideoMemoryPool(iVar11,6,aiStack_2c);
  iVar7 = 0;
  if (iVar3 == 0) {
    gckOS_AcquireMutex(*(undefined4 *)(aiStack_2c[0] + 4),*(undefined4 *)(aiStack_2c[0] + 0x2e8),
                       0xffffffff);
    iVar5 = *(int *)(aiStack_2c[0] + 0xc);
    iVar7 = *(int *)(aiStack_2c[0] + 0x10);
    iVar9 = iVar5 - iVar7;
    gckOS_ReleaseMutex(*(undefined4 *)(aiStack_2c[0] + 4),*(undefined4 *)(aiStack_2c[0] + 0x2e8));
  }
  uVar4 = 0;
  iVar3 = 0;
  seq_printf(param_1,"VIDEO MEMORY:\n");
  iVar10 = 0;
  seq_printf(param_1,"    gcvPOOL_SYSTEM:\n");
  uVar8 = 0;
  seq_printf(param_1,"        Free  : %10u B\n",iVar7);
  iVar7 = 0;
  seq_printf(param_1,"        Used  : %10u B\n",iVar9);
  uVar6 = 0;
  seq_printf(param_1,"        Total : %10u B\n",iVar5);
  gckOS_AcquireMutex(*(undefined4 *)(iVar11 + 4),*(undefined4 *)(*(int *)(iVar11 + 0x30) + 0x40),
                     0xffffffff);
  iVar5 = *(int *)(iVar11 + 0x30);
  piVar1 = (int *)(iVar5 + -4);
  do {
    piVar1 = piVar1 + 1;
    for (piVar2 = (int *)*piVar1; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      bVar12 = CARRY4(uVar8,piVar2[0xdc]);
      uVar8 = uVar8 + piVar2[0xdc];
      iVar10 = iVar10 + piVar2[0xdd] + (uint)bVar12;
      bVar12 = CARRY4(uVar4,piVar2[0xcc]);
      uVar4 = uVar4 + piVar2[0xcc];
      iVar3 = piVar2[0xcd] + iVar3 + (uint)bVar12;
      bVar12 = CARRY4(uVar6,piVar2[0xc]);
      uVar6 = uVar6 + piVar2[0xc];
      iVar7 = iVar7 + piVar2[0xd] + (uint)bVar12;
    }
  } while ((int *)(iVar5 + 0x3c) != piVar1);
  gckOS_ReleaseMutex(*(undefined4 *)(iVar11 + 4),*(undefined4 *)(iVar5 + 0x40));
  seq_printf(param_1,&DAT_c0765c10,"gcvPOOL_CONTIGUOUS");
  seq_printf(param_1,"        Used  : %10llu B\n",uVar8,iVar10);
  seq_printf(param_1,&DAT_c0765c10,"gcvPOOL_VIRTUAL");
  seq_printf(param_1,"        Used  : %10llu B\n",uVar4,iVar3);
  seq_printf(param_1,"\n");
  seq_printf(param_1,"NON PAGED MEMORY:\n");
  seq_printf(param_1,"    Used  : %10llu B\n",uVar6,iVar7);
  return 0;
}
