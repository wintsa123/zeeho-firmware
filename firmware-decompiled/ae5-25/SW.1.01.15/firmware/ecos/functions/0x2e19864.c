// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e17152、FUN_ram_02e1855a、FUN_ram_02e1712e、FUN_ram_02d10d20，操作全局量 LAB_ram_02e1993e、LAB_ram_02e199b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e19864
// 地址：0x2e19864
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e199a4) */
/* WARNING: Removing unreachable block (ram,0x02e19adc) */
/* WARNING: Removing unreachable block (ram,0x02e19b68) */

undefined4 FUN_ram_02e19864(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  longlong *plVar11;
  byte *pbVar12;
  byte *pbVar13;
  int unaff_gp;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint local_38;

  pbVar13 = *(byte **)(unaff_gp + 0x1ff50);
  pbVar12 = *(byte **)(unaff_gp + 0x1ff54);
  plVar11 = *(longlong **)(unaff_gp + 0x1ff7c);
  lVar14 = FUN_ram_02e17152(pbVar13);
  local_38 = 0;
  pbVar6 = pbVar13;
  do {
    if ((int)pbVar12 - (int)pbVar6 < 0x801) {
      iVar3 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      pbVar6 = pbVar13 + iVar3;
    }
    while ((pbVar4 = pbVar6 + 1, (*pbVar6 & 0xdf) != 0x5b && (pbVar6 <= pbVar12))) {
      pbVar6 = pbVar4;
    }
    uVar8 = (int)pbVar4 - (int)pbVar13;
    uVar9 = *(int *)(unaff_gp + 0x1f880) + uVar8;
    iVar3 = ((int)uVar8 >> 0x1f) + *(int *)(unaff_gp + 0x1f884) + (uint)(uVar9 < uVar8);
    if (((*(int *)(unaff_gp + 0x1f874) <= iVar3) &&
        ((*(int *)(unaff_gp + 0x1f874) != iVar3 || (*(uint *)(unaff_gp + 0x1f870) <= uVar9)))) ||
       (*(uint *)(unaff_gp + 0x1f888) < local_38)) {
      return 1;
    }
    uVar8 = 0;
    iVar3 = 0;
    while( true ) {
      iVar10 = (int)(char)*pbVar4;
      pbVar6 = pbVar4 + 1;
      if (iVar10 == 0x7d) break;
      if (iVar10 == 0x5d) {
        lVar15 = CONCAT44((int)((ulonglong)uVar8 * 9000 >> 0x20) + iVar3 * 9000,
                          (int)((ulonglong)uVar8 * 9000));
        goto LAB_ram_02e1993e;
      }
      uVar9 = iVar10 - 0x30;
      pbVar4 = pbVar6;
      if ((uVar9 & 0xff) < 10) {
        uVar16 = (ulonglong)uVar8;
        uVar1 = (uint)(uVar16 * 10);
        uVar8 = uVar9 + uVar1;
        iVar3 = ((int)uVar9 >> 0x1f) + (int)(uVar16 * 10 >> 0x20) + iVar3 * 10 +
                (uint)(uVar8 < uVar1);
      }
    }
    if (lVar14 < 1) {
      lVar15 = FUN_ram_02e1712e();
    }
    else {
      lVar15 = FUN_ram_02d10d20((int)((ulonglong)uVar8 * 90000000),
                                (int)((ulonglong)uVar8 * 90000000 >> 0x20) + iVar3 * 90000000,lVar14
                               );
    }
LAB_ram_02e1993e:
    iVar3 = (int)((ulonglong)lVar15 >> 0x20);
    uVar8 = 0;
    iVar10 = 0;
    pbVar6 = pbVar4 + 2;
    while( true ) {
      iVar5 = (int)(char)*pbVar6;
      pbVar4 = pbVar6 + 1;
      if (iVar5 == 0x7d) break;
      if (iVar5 == 0x5d) {
        uVar16 = CONCAT44((int)((ulonglong)uVar8 * 9000 >> 0x20) + iVar10 * 9000,
                          (int)((ulonglong)uVar8 * 9000));
        goto LAB_ram_02e199b4;
      }
      uVar9 = iVar5 - 0x30;
      pbVar6 = pbVar4;
      if ((uVar9 & 0xff) < 10) {
        uVar16 = (ulonglong)uVar8;
        uVar1 = (uint)(uVar16 * 10);
        uVar8 = uVar9 + uVar1;
        iVar10 = (uint)(uVar8 < uVar1) +
                 ((int)uVar9 >> 0x1f) + (int)(uVar16 * 10 >> 0x20) + iVar10 * 10;
      }
    }
    if (lVar14 < 1) {
      uVar16 = FUN_ram_02e1712e(uVar8);
    }
    else {
      uVar16 = FUN_ram_02d10d20((int)((ulonglong)uVar8 * 90000000),
                                (int)((ulonglong)uVar8 * 90000000 >> 0x20) + iVar10 * 90000000,
                                lVar14);
    }
LAB_ram_02e199b4:
    pbVar6 = pbVar6 + 1;
    do {
      do {
        pbVar4 = pbVar6;
        pbVar6 = pbVar4 + 1;
      } while (((int)(char)*pbVar4 - 9U & 0xff) < 5);
    } while ((char)*pbVar4 == 0x20);
    pbVar7 = pbVar4;
    do {
      while( true ) {
        pbVar6 = pbVar7;
        bVar2 = *pbVar6;
        pbVar7 = pbVar6 + 1;
        if (bVar2 == 10) goto LAB_ram_02e199d8;
        if (bVar2 != 0xd) break;
        if (pbVar6[1] == 10) goto LAB_ram_02e199d8;
      }
    } while ((bVar2 != 0) || (pbVar6[1] != 0));
LAB_ram_02e199d8:
    if (uVar8 == 0 && iVar10 == 0) {
      pbVar7 = pbVar6;
      while( true ) {
        bVar2 = *pbVar7;
        iVar10 = (int)pbVar7 - (int)pbVar6;
        if (((bVar2 == 0x7b) || (bVar2 == 0x5b)) || (pbVar12 <= pbVar7)) break;
        pbVar7 = pbVar7 + 1;
      }
      if ((bVar2 & 0xdf) == 0x5b) {
        iVar10 = iVar10 + 1;
      }
      uVar9 = 0;
      for (pbVar7 = pbVar6 + iVar10;
          (((int)(char)*pbVar7 & 0xffffffdfU) != 0x5d && (pbVar7 < pbVar12)); pbVar7 = pbVar7 + 1) {
        uVar8 = ((int)(char)*pbVar7 - 0x30U) + uVar8 * 10;
        if (pbVar7[1] == 0x5d) {
          uVar9 = uVar8 * 9000;
        }
        else {
          uVar9 = FUN_ram_02e1712e(uVar8);
        }
      }
      uVar16 = (ulonglong)uVar9;
    }
    local_38 = local_38 + ((int)pbVar6 - (int)pbVar4);
    *plVar11 = lVar15;
    plVar11[1] = uVar16;
    *(byte **)((int)plVar11 + 0x14) = pbVar4;
    *(int *)(plVar11 + 2) = (int)pbVar6 - (int)pbVar4;
    if ((uVar16 != 0) &&
       ((plVar11 == *(longlong **)(unaff_gp + 0x1ff7c) ||
        (((lVar15 < (longlong)uVar16 && (*(int *)((int)plVar11 + -0xc) <= iVar3)) &&
         ((*(int *)((int)plVar11 + -0xc) != iVar3 || (*(uint *)(plVar11 + -2) <= (uint)lVar15)))))))
       ) {
      plVar11 = plVar11 + 3;
      *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    }
    if (*(longlong **)(unaff_gp + 0x1ff80) <= plVar11) {
      return 1;
    }
    uVar8 = ((int)pbVar4 - (int)pbVar13) + *(uint *)(unaff_gp + 0x1f880);
    *(uint *)(unaff_gp + 0x1f878) = uVar8;
    *(uint *)(unaff_gp + 0x1f87c) =
         *(int *)(unaff_gp + 0x1f884) + ((int)pbVar4 - (int)pbVar13 >> 0x1f) +
         (uint)(uVar8 < *(uint *)(unaff_gp + 0x1f880));
  } while( true );
}
