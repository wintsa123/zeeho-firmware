// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000a8b30、FUN_000270f0、FUN_000a82e8、FUN_00026dcc，操作全局量 LAB_0002780a、LAB_000276aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_000271a8
// 地址：0x271a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000271a8(void *param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5,
                 byte *param_6,int param_7,int param_8,int param_9,undefined4 param_10,int param_11,
                 int param_12,uint param_13)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  undefined1 *puVar19;
  int iVar20;
  short *psVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint local_10c4;
  byte *local_10c0;
  undefined1 *local_10bc;
  uint local_10b4;
  int local_10b0;
  int *local_10a8;
  int *local_10a4;
  uint local_1068;
  undefined1 *local_105c;
  undefined4 local_1044;
  int iStack_1040;
  undefined1 auStack_103c [32];
  undefined1 auStack_101c [126];
  short asStack_f9e [63];
  short local_f20 [2];
  undefined1 auStack_f1c [64];
  undefined1 auStack_edc [1024];
  undefined1 auStack_adc [1712];
  undefined1 local_42c [252];
  int aiStack_330 [195];

  uVar3 = param_13;
  iVar17 = param_2 * 6 + 0xe7;
  memcpy(auStack_f1c,(void *)((int)param_1 + 0x6b0),0x40);
  memcpy(auStack_adc,param_1,0x6b0);
  FUN_000a8b30(local_42c,0x404);
  uVar5 = uVar3 + 3 & (int)uVar3 >> 0x20;
  if (uVar3 < 0xfffffffd) {
    uVar5 = uVar3;
  }
  iVar2 = (int)uVar5 >> 2;
  if ((int)uVar3 < 4) {
    bVar9 = 0xff;
    local_10b4._0_2_ = 0xffff;
LAB_0002780a:
    local_105c = auStack_edc;
    *(undefined2 *)((int)param_1 + 0x724) = (undefined2)local_10b4;
    *(byte *)((int)param_1 + 0x726) = bVar9;
    memcpy(param_1,local_42c + (iVar2 + -0x1ac) * 4,0x6b0);
    memcpy((void *)((int)param_1 + 0x6b0),auStack_f1c + iVar2 * 4,0x40);
    FUN_000270f0(local_105c,param_10,iVar2,(int)param_1 + 0x718);
    FUN_000a82e8(param_10,iVar2,0xffffffff,&param_10);
    *(undefined4 *)((int)param_1 + 0x728) = *(undefined4 *)((int)param_1 + 0x718);
    return;
  }
  uVar5 = param_2 * 6 + 0xe2U & 0xff;
  local_10c0 = param_6 + 10;
  piVar18 = aiStack_330;
  psVar21 = local_f20 + 1;
  psVar1 = asStack_f9e + 1;
  local_10a4 = (int *)(param_12 + -4);
  local_1068 = 0x147ae14;
  iVar20 = 0;
  local_10bc = auStack_edc;
  if (param_7 < 1) goto LAB_000276aa;
LAB_000272ca:
  bVar9 = *(byte *)((int)param_1 + 0x726);
  local_10b4 = (uint)*(ushort *)((int)param_1 + 0x724);
  if (iVar17 <= (int)(uint)*(ushort *)((int)param_1 + 0x724)) {
    *(short *)((int)param_1 + 0x724) = (short)uVar5;
    local_10b4 = uVar5;
  }
  local_10a8 = piVar18 + -0x3f;
  FUN_00026dcc(local_10a8,local_10b4);
  if ((param_7 == 1) && (param_5 < 0x2000)) {
    FUN_00026ed4(local_10a8);
  }
  sVar12 = *(short *)((int)param_1 + 0x730);
  psVar4 = asStack_f9e;
  do {
    iVar13 = (sVar12 * 0x7c4d >> 1) + 0x3619;
    psVar4 = psVar4 + 1;
    *psVar4 = (short)(iVar13 * 0x10000 >> 0x14);
    sVar12 = (short)iVar13;
  } while (psVar21 != psVar4);
  *(short *)((int)param_1 + 0x730) = sVar12;
  iVar13 = iVar20;
  do {
    if (bVar9 < 3) {
      psVar4 = psVar21;
      uVar22 = local_10b4;
    }
    else {
      uVar22 = local_10b4 + 1;
      psVar4 = psVar21;
    }
    do {
      psVar6 = psVar4 + -1;
      *psVar4 = (short)((uint)(*psVar4 * 0x10000 + *psVar6 * -0x4ccd + 0x8000) >> 0x10);
      psVar4 = psVar6;
    } while (psVar1 != psVar6);
    if (uVar22 < 0x40) {
      psVar6 = asStack_f9e + uVar22;
      psVar4 = asStack_f9e;
      do {
        psVar4 = psVar4 + 1;
        psVar6 = psVar6 + 1;
        *psVar6 = (short)((uint)(*psVar4 * 0xd99a + *psVar6 * 0x10000 + 0x8000) >> 0x10);
      } while (local_f20 + 1 != psVar6);
    }
    if (iVar17 < (int)uVar22) {
      *(int *)(param_11 + iVar13 * 4) = iVar17;
    }
    else {
      *(uint *)(param_11 + iVar13 * 4) = uVar22;
    }
    uVar22 = 0;
    psVar4 = asStack_f9e;
    do {
      psVar4 = psVar4 + 1;
      uVar22 = (int)*psVar4 * (int)*psVar4 + uVar22;
    } while (local_f20 + 1 != psVar4);
    if (uVar22 == 0) {
      iVar20 = 0xa3d;
      local_10c4 = 0x2d;
      uVar14 = 0;
      local_10b0 = 0;
LAB_000277ce:
      iVar15 = 8 - uVar14;
      iVar20 = iVar20 >> 1;
    }
    else {
      if ((int)uVar22 < 0) {
        uVar14 = ~uVar22;
      }
      else {
        uVar14 = uVar22;
      }
      uVar14 = LZCOUNT(uVar14) - 2U & ~((int)(LZCOUNT(uVar14) - 2U) >> 0x1f);
      uVar10 = uVar14 - 0xd;
      local_10b0 = uVar22 << (uVar14 & 0xff);
      if ((int)uVar10 < 1) {
        uVar7 = 0x147ae14 >> (0xd - uVar14 & 0xff);
        uVar22 = local_1068;
      }
      else {
        uVar7 = local_1068;
        uVar22 = uVar10;
      }
      if (0 < (int)uVar10) {
        uVar7 = uVar7 << (uVar22 & 0xff);
      }
      iVar20 = uVar7 + local_10b0;
      local_10c4 = 0x2d - uVar14;
      if ((0xd - uVar14 & 1) != 0) goto LAB_000277ce;
      iVar15 = 7 - uVar14;
    }
    if (iVar20 == 0) {
      uVar14 = 0x10;
      uVar22 = 0x7fffffff;
    }
    else {
      uVar22 = iVar20 << (LZCOUNT(iVar20) - 1U & 0xff);
      uVar14 = uVar22 & 0x7fffff;
      iVar20 = LZCOUNT(iVar20) + 1;
      uVar10 = (uVar22 & 0x3fffffff) >> 0x17;
      iVar23 = *(int *)(&DAT_000c6a70 + (uVar10 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar10 * 4);
      uVar22 = *(int *)(&DAT_000c6a70 + uVar10 * 4) +
               (int)((ulonglong)((longlong)iVar23 * (longlong)(int)(uVar14 * 0x100)) >> 0x20) * 2;
      if (uVar14 != 0) {
        uVar22 = (uint)((longlong)
                        ((int)((ulonglong)
                               ((longlong)(int)(uVar14 * 0x100) *
                               (longlong)(int)(uVar14 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                        (longlong)
                        (iVar23 - (*(int *)(&DAT_000c6a70 + (uVar10 + 2) * 4) -
                                  *(int *)(&DAT_000c6a70 + (uVar10 + 1) * 4))) +
                        ((ulonglong)uVar22 << 0x20) >> 0x20);
      }
      if (iVar20 * -0x80000000 < 0) {
        uVar22 = (int)((ulonglong)((longlong)(int)uVar22 * 0x5a827999) >> 0x20) << 2;
      }
      uVar14 = iVar20 >> 1;
    }
    iVar15 = iVar15 >> 1;
    uVar10 = uVar14 - iVar15;
    if (param_7 < 1) {
      uVar14 = (uVar14 + 9) - iVar15;
      uVar7 = uVar14 - 0xb;
      if ((int)uVar7 < 1) {
        uVar14 = 0xb - uVar14;
      }
      iVar23 = (int)*(short *)(&DAT_000b0ef8 + (uint)local_10c0[0x48] * 4);
      iVar20 = (int)((ulonglong)
                     ((longlong)
                      (int)((ulonglong)
                            ((longlong)*(int *)(&DAT_000b08bc + (uint)param_6[1] * 4) *
                            (longlong)(int)uVar22) >> 0x20) *
                     (longlong)*(short *)(&DAT_000b0efa + (uint)local_10c0[0x48] * 4)) >> 0x10) << 1
      ;
      *(short *)((int)param_1 + 0x71c) = *(short *)(&DAT_000b0ef8 + (uint)local_10c0[0x48] * 4);
      if ((int)uVar7 < 1) {
        uVar14 = iVar20 >> (uVar14 & 0xff);
      }
      else {
        uVar14 = iVar20 << (uVar7 & 0xff);
      }
      iVar20 = FUN_000a4814(iVar20,uVar22,&iStack_1040);
      uVar22 = (uVar7 - uVar10) + iStack_1040;
      if ((int)uVar22 < 1) {
        iVar20 = iVar20 >> (-uVar22 & 0xff);
      }
      else {
        iVar20 = iVar20 << (uVar22 & 0xff);
      }
      *(int *)((int)param_1 + 0x720) = iVar20;
    }
    else {
      iVar23 = (int)*(short *)((int)param_1 + 0x71c);
      if (iVar23 < 0x2000) {
        iVar23 = 0x2000;
      }
      if (0x3ccc < iVar23) {
        iVar23 = 0x3ccd;
      }
      sVar12 = (short)((uint)((int)((ulonglong)((longlong)(short)iVar23 * 0x79999980) >> 0x10) << 1)
                      >> 0x10);
      *(short *)((int)param_1 + 0x71c) = sVar12;
      if ((int)uVar10 < 1) {
        uVar14 = iVar15 - uVar14;
      }
      iVar20 = (int)((ulonglong)
                     ((longlong)*(int *)((int)param_1 + 0x720) * (longlong)(short)(0x599a - sVar12))
                    >> 0x10) << 2;
      *(int *)((int)param_1 + 0x720) = iVar20;
      iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)(int)uVar22) >> 0x20) << 1;
      if ((int)uVar10 < 1) {
        uVar14 = iVar20 >> (uVar14 & 0xff);
      }
      else {
        uVar14 = iVar20 << (uVar10 & 0xff);
      }
    }
    uVar22 = 0;
    iVar20 = iVar13 + 1;
    piVar11 = piVar18 + -0x40;
    uVar10 = 0;
    local_10a4 = local_10a4 + 1;
    *local_10a4 = iVar23 << 0x10;
    do {
      piVar11 = piVar11 + 1;
      uVar22 = uVar22 + ((int)((ulonglong)((longlong)*piVar11 * (longlong)*piVar11) >> 0x20) >>
                        (uVar10 & 0xff));
      if (0x3fffffff < (int)uVar22) {
        uVar22 = (int)uVar22 >> 1;
        uVar10 = uVar10 + 1;
      }
    } while (piVar18 != piVar11);
    if (uVar22 == 0) {
      uVar7 = 0;
      iVar15 = 0;
    }
    else {
      if ((int)uVar22 < 0) {
        uVar7 = ~uVar22;
      }
      else {
        uVar7 = uVar22;
      }
      uVar7 = LZCOUNT(uVar7) - 1;
      iVar15 = uVar22 << (uVar7 & 0xff);
    }
    iVar15 = (int)((ulonglong)
                   ((longlong)iVar15 * (longlong)(iVar23 * iVar23 * 2 >> 0x1f ^ iVar23 * iVar23 * 2)
                   ) >> 0x20) << 1;
    if (iVar15 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (0x23 - uVar7) + uVar10;
    }
    if (uVar14 == 0) {
      iVar24 = 0;
    }
    else {
      if ((int)uVar14 < 0) {
        uVar22 = ~uVar14;
      }
      else {
        uVar22 = uVar14;
      }
      iVar24 = uVar14 << (LZCOUNT(uVar22) - 1U & 0xff);
      local_10c4 = local_10c4 + (LZCOUNT(uVar22) - 1U) * -2;
    }
    iVar24 = (int)((ulonglong)
                   ((longlong)local_10b0 *
                   (longlong)((int)((ulonglong)((longlong)iVar24 * (longlong)iVar24) >> 0x20) << 1))
                  >> 0x20) << 1;
    uVar22 = uVar10 - local_10c4;
    if ((int)uVar22 < 0) {
      uVar10 = uVar22;
      if (-0x1f < (int)uVar22) {
        uVar10 = 1 - uVar22;
      }
      iVar24 = iVar24 >> 1;
      if ((int)uVar22 < -0x1e) {
        iVar15 = 0;
      }
      else {
        iVar15 = iVar15 >> (uVar10 & 0xff);
      }
      iVar8 = iVar24 + iVar15;
      if ((int)local_10c4 < 0x1f) {
        if (~local_10c4 == 0 || -1 < (int)local_10c4) {
          iVar16 = 0x147ae14 >> (local_10c4 + 1 & 0xff);
        }
        else {
          iVar16 = 0x147ae14 << (~local_10c4 & 0xff);
        }
        iVar8 = iVar8 + iVar16;
      }
      iVar16 = iVar15 - iVar24;
    }
    else {
      iVar15 = iVar15 >> 1;
      if ((int)uVar22 < 0x1f) {
        iVar24 = iVar24 >> (uVar22 + 1 & 0xff);
        iVar8 = iVar15 + iVar24;
        iVar16 = iVar15 - iVar24;
      }
      else {
        iVar24 = 0;
        iVar8 = iVar15;
        iVar16 = iVar15;
      }
      if ((int)uVar10 < 0x1f) {
        if (~uVar10 == 0 || -1 < (int)uVar10) {
          iVar25 = 0x147ae14 >> (uVar10 + 1 & 0xff);
        }
        else {
          iVar25 = 0x147ae14 << (~uVar10 & 0xff);
        }
        iVar8 = iVar8 + iVar25;
      }
    }
    if (iVar8 < 1) {
      iVar15 = 0x7fffffff;
    }
    else if (iVar24 < iVar15) {
      iVar15 = FUN_000a4654(iVar16,iVar8,0x10);
    }
    else {
      iVar15 = FUN_000a4654(iVar24 - iVar15,iVar8,0x10);
      iVar15 = -iVar15;
    }
    iVar24 = *(int *)((int)param_1 + 0x714);
    if (0x4000 < iVar23 && (param_8 != 0 && param_9 == 0)) {
      iVar23 = 0x4000;
    }
    if ((int)uVar14 < iVar24) {
      iVar8 = (int)((ulonglong)((longlong)(int)uVar14 * 0x30a4) >> 0x10) + uVar14;
      if (iVar8 <= iVar24) {
        iVar24 = iVar8;
      }
    }
    else {
      iVar8 = (int)((ulonglong)((longlong)(int)uVar14 * 0x6b90) >> 0x10) * 2;
      if (iVar24 < iVar8) {
        iVar24 = iVar8;
      }
    }
    piVar18 = piVar18 + 0x40;
    iVar8 = param_5 * 0x8000 - (int)((ulonglong)((longlong)iVar15 * (longlong)param_5) >> 0x10);
    *(int *)((int)param_1 + 0x714) = iVar24;
    FUN_00026f50(psVar1,local_10a8,iVar23,uVar14,
                 ((int)((ulonglong)((longlong)iVar8 * (longlong)iVar24) >> 0x20) -
                 (int)((ulonglong)((longlong)(iVar8 + -0x40000000) * (longlong)(int)uVar14) >> 0x20)
                 ) * 4,iVar15,auStack_101c);
    FUN_00027014(param_3,param_4,iVar13,(int)uVar3 >> 8,auStack_103c,&local_1044);
    local_10c0 = local_10c0 + 1;
    puVar19 = local_10bc + 0x100;
    FUN_00027078(auStack_103c,local_1044,0x40,auStack_101c,local_10bc);
    if (iVar2 <= iVar20 * 0x40) {
      goto LAB_0002780a;
    }
    local_10bc = puVar19;
    if (0 < param_7) goto LAB_000272ca;
LAB_000276aa:
    local_10a8 = piVar18 + -0x3f;
    bVar9 = *local_10c0;
    local_10b4 = (uint)*(ushort *)(param_6 + iVar20 * 2 + 2);
    FUN_00026dcc(local_10a8,local_10b4);
    if (local_10c0[4] == 0) {
      FUN_00026ed4(local_10a8);
    }
    FUN_00026a20(param_6 + iVar20 * 0x10 + 0x12,(&DAT_000b08b4)[*param_6],psVar1);
    iVar13 = iVar20;
  } while( true );
}
