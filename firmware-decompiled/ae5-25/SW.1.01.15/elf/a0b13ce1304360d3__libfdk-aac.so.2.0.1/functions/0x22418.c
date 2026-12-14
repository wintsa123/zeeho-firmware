// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0，操作全局量 LAB_000224c2、LAB_000224c8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00022418
// 地址：0x22418
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00022418(uint param_1,int *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  short *psVar11;
  short *psVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  short *psVar17;
  int iVar18;
  int local_88;
  undefined4 local_74;
  int local_6c;
  uint auStack_68 [5];
  undefined4 local_54;
  uint uStack_50;
  uint local_4c;
  uint auStack_48 [9];

  iVar18 = *param_2;
  auStack_48[0] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_48[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_48[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar16 = &local_4c;
  piVar13 = &local_6c;
  iVar14 = *(int *)(iVar18 + 0x1fec);
  iVar5 = *(int *)(iVar18 + 0xfa8);
  auStack_48[5] = 0;
  uVar9 = *(uint *)(iVar18 + 0x1ff4);
  iVar7 = *(int *)(iVar18 + 0x1fcc);
  local_4c = 0;
  auStack_48[6] = 0;
  auStack_48[3] = 0;
  auStack_68[3] = 0;
  local_54 = 0;
  auStack_68[1] = auStack_48[1];
  auStack_68[2] = auStack_48[2];
  uStack_50 = auStack_48[0];
  switch(iVar14) {
  case 0:
    if (*(int *)(iVar18 + 0x1ff0) != 3) {
LAB_000224c2:
      local_88 = 0x7fffffff;
      goto LAB_000224c8;
    }
LAB_000226f6:
    local_88 = 0x7fffffff;
    iVar7 = *(int *)(iVar5 + 0x88);
joined_r0x0002250c:
    if (iVar7 == 0) {
      uVar3 = 1;
      local_74 = 2;
      goto LAB_00022518;
    }
    local_74 = 2;
    break;
  case 1:
  case 3:
  case 4:
    if (*(int *)(iVar5 + 0x80) == 1) {
      iVar2 = iVar7 + -1;
    }
    else {
      iVar2 = iVar7;
    }
    if (iVar14 == 3) goto switchD_00022472_default;
    local_88 = *(int *)(iVar5 + 0x84);
    if (iVar7 + 1 <= local_88) {
      iVar7 = iVar5;
      goto LAB_000224a6;
    }
    goto LAB_0002271c;
  case 2:
    iVar2 = iVar7 + -1;
    iVar7 = iVar5 + 0x40;
    if (*(int *)(iVar18 + 0x1ff0) == 3) {
      if (iVar2 < 0) goto LAB_000226f6;
      local_88 = (int)*(short *)(iVar7 + iVar2 * 2) << 0x10;
      iVar7 = *(int *)(iVar5 + 0x88);
      goto joined_r0x0002250c;
    }
LAB_000224a6:
    if (iVar2 < 0) goto LAB_000224c2;
    local_88 = (int)*(short *)(iVar7 + iVar2 * 2) << 0x10;
LAB_000224c8:
    local_74 = 3;
    break;
  default:
switchD_00022472_default:
    local_88 = *(int *)(iVar5 + 0x84);
LAB_0002271c:
    if (local_88 == 0) {
      uVar3 = 1;
      local_74 = 1;
      goto LAB_00022518;
    }
    local_74 = 1;
    local_88 = 0;
  }
  uStack_50 = 1;
  uVar3 = 8;
  local_54 = 1;
  auStack_68[2] = 1;
  auStack_68[3] = 1;
  auStack_68[1] = 1;
LAB_00022518:
  local_6c = 1;
  iVar15 = 1;
  auStack_68[0] = uStack_50;
  auStack_68[4] = uStack_50;
  auStack_48[4] = auStack_48[0];
  auStack_48[7] = auStack_48[0];
  iVar2 = FUN_000a90b0(local_88 - uVar9,uVar3);
  local_4c = uVar9;
  iVar7 = (int)param_1 >> 3;
  puVar8 = puVar16;
  uVar10 = uVar9;
  while( true ) {
    uVar10 = iVar15 * iVar2 + uVar10;
    puVar8 = puVar8 + 1;
    *puVar8 = uVar10;
    if (auStack_48 + 6 == puVar8) break;
    piVar13 = piVar13 + 1;
    iVar15 = *piVar13;
  }
  auStack_48[7] = local_88;
  if (((((local_88 != 0x7fffffff) || (auStack_48[6] != 0x7fffffff)) || (auStack_48[5] != 0x7fffffff)
       ) || (((auStack_48[4] != 0x7fffffff || (auStack_48[3] != 0x7fffffff)) ||
             ((auStack_48[2] != 0x7fffffff ||
              ((auStack_48[1] != 0x7fffffff || (auStack_48[0] != 0x7fffffff)))))))) ||
     (uVar9 != 0x7fffffff)) {
    iVar2 = 0;
    uVar9 = local_4c;
    psVar17 = param_3;
    do {
      psVar17 = psVar17 + iVar7;
      puVar16 = puVar16 + 1;
      uVar10 = *puVar16;
      iVar15 = FUN_000a90b0(((int)uVar9 >> 1) - ((int)uVar10 >> 1),iVar7);
      if (iVar2 < iVar2 + iVar7) {
        psVar11 = param_3 + iVar2;
        do {
          uVar9 = uVar9 + iVar15 * -2;
          psVar12 = psVar11 + 1;
          *psVar11 = (short)((uint)((int)((ulonglong)
                                          ((longlong)(int)(uVar9 & ~((int)uVar9 >> 0x1f)) *
                                          (longlong)*psVar11) >> 0x10) << 1) >> 0x10);
          psVar11 = psVar12;
        } while (psVar17 != psVar12);
      }
      iVar2 = iVar2 + iVar7;
      uVar9 = uVar10;
    } while (auStack_48 + 7 != puVar16);
  }
  iVar7 = *(int *)(iVar18 + 0x21a8) * 0x10dcd + 6;
  *(int *)(iVar18 + 0x21a8) = iVar7;
  if ((((iVar14 != 0) || (*(int *)(iVar18 + 0x1ff0) != 0)) &&
      (iVar5 = *(int *)(iVar5 + 0x90), iVar5 != 0)) && (0 < (int)(param_1 & 0xfffffff8))) {
    psVar17 = param_3;
    do {
      while( true ) {
        sVar1 = *(short *)(iVar18 + 0x21ae);
        *(short *)(iVar18 + 0x21b0) = sVar1;
        sVar4 = *(short *)(iVar18 + 0x21ac);
        iVar7 = iVar7 * 0xdcd + 5;
        *(short *)(iVar18 + 0x21ae) = sVar4;
        *(short *)(iVar18 + 0x21ac) = (short)iVar7;
        iVar2 = (int)((ulonglong)
                      ((longlong)
                       ((int)*(short *)(iVar18 + 0x21b4) * (int)sVar4 * 2 +
                        (int)*(short *)(iVar18 + 0x21b2) * (int)(short)iVar7 * 2 +
                       (int)*(short *)(iVar18 + 0x21b6) * (int)sVar1 * 2) * (longlong)iVar5) >> 0x20
                     ) << 1;
        iVar15 = iVar2 >> 0x10;
        sVar1 = (short)((uint)iVar2 >> 0x10);
        if (iVar15 < 1) break;
        sVar4 = *psVar17;
        sVar6 = sVar1;
        if (0x7fff - iVar15 < (int)sVar4) {
LAB_0002264c:
          sVar6 = -sVar1;
        }
LAB_00022650:
        psVar11 = psVar17 + 1;
        *psVar17 = sVar6 + sVar4;
        psVar17 = psVar11;
        if (param_3 + (param_1 & 0xfffffff8) == psVar11) goto LAB_000226d0;
      }
      sVar4 = *psVar17;
      sVar6 = 0;
      if (iVar15 == 0) goto LAB_00022650;
      if ((int)sVar4 < -0x8000 - iVar15) goto LAB_0002264c;
      psVar11 = psVar17 + 1;
      *psVar17 = sVar1 + sVar4;
      psVar17 = psVar11;
    } while (param_3 + (param_1 & 0xfffffff8) != psVar11);
  }
LAB_000226d0:
  *(undefined4 *)(iVar18 + 0x1ff8) = local_74;
  *(int *)(iVar18 + 0x1ff4) = local_88;
  *(int *)(iVar18 + 0x1ff0) = iVar14;
  return 1;
}
