// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_000a82e8、FUN_000a21c0、FUN_000a90b0、LZCOUNT，操作全局量 DAT_000d0c08、DAT_000d0438，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b3a8
// 地址：0x2b3a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002b3a8(int *param_1,short *param_2,undefined4 param_3,int param_4,int param_5,int param_6
                 ,int param_7,int param_8)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar16;
  int *piVar15;
  uint *puVar17;
  uint *puVar18;
  int *piVar19;
  short *psVar20;
  uint *puVar21;
  uint uVar22;
  short *psVar23;
  int iVar24;
  int local_890;
  int local_88c;
  uint local_85c;
  uint local_858 [2];
  uint local_850 [34];
  undefined1 auStack_7c8 [1956];

  if (param_4 == 0x30) {
    puVar10 = &DAT_000d0c08;
  }
  else {
    if (param_4 != 0x40) {
      return;
    }
    puVar10 = &DAT_000d0438;
  }
  puVar21 = local_850;
  psVar20 = (short *)(param_5 + -2);
  iVar3 = 0x75c28f80;
  psVar23 = (short *)(param_7 + -2);
  puVar17 = puVar21 + param_4 * 4;
  puVar11 = puVar10;
  puVar14 = puVar21;
  puVar18 = puVar17;
  do {
    sVar1 = *(short *)(puVar11 + 0x20);
    puVar12 = puVar11 + 0x20;
    sVar2 = *(short *)(puVar11 + 0x22);
    psVar20 = psVar20 + 1;
    psVar23 = psVar23 + 1;
    iVar8 = (int)((ulonglong)((longlong)iVar3 * (longlong)*psVar20) >> 0x10) << 1;
    iVar6 = (int)((ulonglong)((longlong)iVar3 * (longlong)*psVar23) >> 0x10) << 1;
    puVar14[2] = (int)((ulonglong)((longlong)iVar8 * (longlong)sVar1) >> 0x10) << 1;
    iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x75c28f80) >> 0x20) << 1;
    puVar18[2] = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar1) >> 0x10) << 1;
    puVar14[3] = (int)((ulonglong)((longlong)iVar8 * (longlong)sVar2) >> 0x10) * -2;
    puVar18[3] = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar2) >> 0x10) * -2;
    puVar11 = puVar12;
    puVar14 = puVar14 + 2;
    puVar18 = puVar18 + 2;
  } while (puVar12 != puVar10 + 0x200);
  iVar3 = param_4 * 2;
  local_85c = param_6 + 2;
  iVar6 = (iVar3 + -0x11) * 8;
  if ((int)local_85c < 3) {
    local_85c = 3;
  }
  local_850[0] = 0x80000000 >> (local_85c & 0xff);
  uVar13 = param_8 + 2;
  if ((int)uVar13 < 3) {
    uVar13 = 3;
  }
  puVar21[param_4 * 4] = 0x80000000 >> (uVar13 & 0xff);
  local_850[param_4 * 4 + 1] = 0;
  local_850[1] = 0;
  FUN_000a8b30(auStack_7c8,iVar6);
  FUN_000a8b30(auStack_7c8 + param_4 * 0x10,iVar6);
  FUN_000a82e8(local_850 + 2,0x20,param_6 - local_85c);
  FUN_000a82e8(local_850 + param_4 * 4 + 2,0x20,param_8 - uVar13);
  local_858[0] = uVar13;
  FUN_000a21c0(iVar3,puVar21);
  FUN_000a21c0(iVar3,puVar17,local_858);
  if ((int)local_858[0] < (int)local_85c) {
    FUN_000a82e8(puVar17,iVar3,local_858[0] - local_85c);
  }
  else if ((int)local_85c < (int)local_858[0]) {
    FUN_000a82e8(puVar21,iVar3,local_85c - local_858[0]);
    local_85c = local_858[0];
  }
  iVar3 = FUN_000a90b0(param_3,param_4);
  if (param_4 < 1) {
LAB_0002b78a:
    *param_2 = *param_2 + 4;
    return;
  }
  puVar18 = local_850 + param_4 * 4 + 1;
  local_890 = 0;
  local_88c = 0;
  puVar14 = puVar21 + param_4 * 2;
  piVar19 = param_1;
  do {
    piVar19 = piVar19 + iVar3;
    uVar7 = *puVar21;
    uVar13 = puVar21[1];
    if (uVar7 == 0) {
      iVar6 = 0;
    }
    else {
      if ((int)uVar7 < 0) {
        uVar9 = ~uVar7;
      }
      else {
        uVar9 = uVar7;
      }
      iVar6 = LZCOUNT(uVar9) + -1;
    }
    if (uVar13 == 0) {
      iVar8 = 0;
    }
    else {
      if ((int)uVar13 < 0) {
        uVar9 = ~uVar13;
      }
      else {
        uVar9 = uVar13;
      }
      iVar8 = LZCOUNT(uVar9) + -1;
    }
    if (iVar6 <= iVar8) {
      iVar8 = iVar6;
    }
    uVar9 = iVar8 - 1U & ~((int)(iVar8 - 1U) >> 0x1f);
    iVar8 = uVar7 << (uVar9 & 0xff);
    iVar6 = uVar13 << (uVar9 & 0xff);
    iVar6 = (int)((ulonglong)((longlong)iVar8 * (longlong)iVar8) >> 0x20) * 2 +
            (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) * 2;
    if (iVar6 == 0) {
      iVar6 = 0x10;
      uVar13 = 0x7fffffff;
    }
    else {
      uVar7 = iVar6 << (LZCOUNT(iVar6) - 1U & 0xff);
      iVar6 = LZCOUNT(iVar6) + 1;
      uVar4 = (uVar7 & 0x3fffffff) >> 0x17;
      uVar7 = uVar7 & 0x7fffff;
      iVar8 = *(int *)(&DAT_000c6a70 + (uVar4 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar4 * 4);
      uVar13 = *(int *)(&DAT_000c6a70 + uVar4 * 4) +
               (int)((ulonglong)((longlong)iVar8 * (longlong)(int)(uVar7 * 0x100)) >> 0x20) * 2;
      if (uVar7 != 0) {
        uVar13 = (uint)((longlong)
                        ((int)((ulonglong)
                               ((longlong)(int)(uVar7 * 0x100) *
                               (longlong)(int)(uVar7 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                        (longlong)
                        (iVar8 - (*(int *)(&DAT_000c6a70 + (uVar4 + 2) * 4) -
                                 *(int *)(&DAT_000c6a70 + (uVar4 + 1) * 4))) +
                        ((ulonglong)uVar13 << 0x20) >> 0x20);
      }
      if (iVar6 * -0x80000000 < 0) {
        uVar13 = (int)((ulonglong)((longlong)(int)uVar13 * 0x5a827999) >> 0x20) << 2;
      }
      iVar6 = iVar6 >> 1;
    }
    uVar4 = puVar18[-1];
    uVar9 = uVar9 + iVar6;
    uVar7 = *puVar18;
    if (uVar4 == 0) {
      iVar6 = 0;
    }
    else {
      if ((int)uVar4 < 0) {
        uVar5 = ~uVar4;
      }
      else {
        uVar5 = uVar4;
      }
      iVar6 = LZCOUNT(uVar5) + -1;
    }
    if (uVar7 == 0) {
      iVar8 = 0;
    }
    else {
      if ((int)uVar7 < 0) {
        uVar5 = ~uVar7;
      }
      else {
        uVar5 = uVar7;
      }
      iVar8 = LZCOUNT(uVar5) + -1;
    }
    if (iVar6 <= iVar8) {
      iVar8 = iVar6;
    }
    uVar5 = iVar8 - 1U & ~((int)(iVar8 - 1U) >> 0x1f);
    iVar8 = uVar4 << (uVar5 & 0xff);
    iVar6 = uVar7 << (uVar5 & 0xff);
    iVar6 = (int)((ulonglong)((longlong)iVar8 * (longlong)iVar8) >> 0x20) * 2 +
            (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) * 2;
    if (iVar6 == 0) {
      uVar7 = 0x10;
      uVar4 = 0x7fffffff;
    }
    else {
      iVar8 = LZCOUNT(iVar6) + 1;
      uVar7 = iVar6 << (LZCOUNT(iVar6) - 1U & 0xff);
      uVar22 = (uVar7 & 0x3fffffff) >> 0x17;
      uVar7 = uVar7 & 0x7fffff;
      iVar6 = *(int *)(&DAT_000c6a70 + (uVar22 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar22 * 4);
      uVar4 = *(int *)(&DAT_000c6a70 + uVar22 * 4) +
              (int)((ulonglong)((longlong)iVar6 * (longlong)(int)(uVar7 * 0x100)) >> 0x20) * 2;
      if (uVar7 != 0) {
        uVar4 = (uint)((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar7 * 0x100) *
                              (longlong)(int)(uVar7 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                       (longlong)
                       (iVar6 - (*(int *)(&DAT_000c6a70 + (uVar22 + 2) * 4) -
                                *(int *)(&DAT_000c6a70 + (uVar22 + 1) * 4))) +
                       ((ulonglong)uVar4 << 0x20) >> 0x20);
      }
      if (iVar8 * -0x80000000 < 0) {
        uVar4 = (int)((ulonglong)((longlong)(int)uVar4 * 0x5a827999) >> 0x20) << 2;
      }
      uVar7 = iVar8 >> 1;
    }
    iVar6 = uVar5 + uVar7;
    if (iVar6 < (int)uVar9) {
      uVar4 = (int)uVar4 >> (uVar9 - iVar6 & 0xff);
      uVar5 = uVar9;
    }
    else {
      uVar5 = iVar6 - uVar9;
      uVar13 = (int)uVar13 >> (uVar5 & 0xff);
      uVar7 = iVar6 - local_85c;
    }
    if (iVar6 < (int)uVar9) {
      uVar7 = uVar5 - local_85c;
    }
    iVar6 = ((int)uVar4 >> 1) + ((int)uVar13 >> 1);
    if (iVar6 == 0) {
      iVar6 = 0x7fffffff;
      local_858[0] = 0;
    }
    else {
      iVar6 = FUN_000a46ec(0x40000000,iVar6,local_858);
      local_858[0] = local_858[0] - uVar7;
    }
    if ((int)uVar7 < 0) {
      iVar24 = ((int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)((longlong)(int)uVar13 * (longlong)(int)uVar4) >> 0x20) <<
                       1) * (longlong)iVar6) >> 0x20) << 1) >> (-uVar7 & 0xff);
      iVar8 = (int)((ulonglong)((longlong)(int)(uVar4 - uVar13) * (longlong)iVar6) >> 0x20) << 1;
    }
    else {
      iVar8 = ((int)((ulonglong)((longlong)(int)(uVar4 - uVar13) * (longlong)iVar6) >> 0x20) << 1)
              >> (uVar7 & 0xff);
      iVar24 = (int)((ulonglong)
                     ((longlong)
                      ((int)((ulonglong)((longlong)(int)uVar13 * (longlong)(int)uVar4) >> 0x20) << 1
                      ) * (longlong)iVar6) >> 0x20) << 1;
      uVar7 = uVar7 * 2;
    }
    uVar13 = (local_858[0] + uVar7) - 3;
    if (local_890 < local_890 + iVar3) {
      piVar15 = param_1 + local_890;
      do {
        while( true ) {
          piVar16 = piVar15 + 1;
          uVar7 = (int)((ulonglong)((longlong)iVar24 * (longlong)*piVar15) >> 0x20) * 2 +
                  (int)((ulonglong)((longlong)iVar8 * (longlong)local_88c) >> 0x20) * 0x10;
          iVar6 = LZCOUNT(uVar7 ^ (int)uVar7 >> 0x1f);
          if ((int)uVar13 < 0) break;
          local_88c = uVar7 << (uVar13 & 0xff);
          if (iVar6 <= (int)uVar13) {
            if ((int)uVar7 < 1) {
              local_88c = -0x7fffffff;
            }
            else {
              local_88c = 0x7fffffff;
            }
            goto LAB_0002b72a;
          }
LAB_0002b764:
          if (local_88c < -0x7fffffff) {
            local_88c = -0x7fffffff;
          }
          *piVar15 = local_88c;
          piVar15 = piVar16;
          if (piVar19 == piVar16) goto LAB_0002b774;
        }
        local_88c = (int)uVar7 >> (-uVar13 & 0xff);
        if ((int)-uVar13 < 0x20 - iVar6) goto LAB_0002b764;
        local_88c = 0;
LAB_0002b72a:
        *piVar15 = local_88c;
        piVar15 = piVar16;
      } while (piVar19 != piVar16);
    }
LAB_0002b774:
    puVar21 = puVar21 + 2;
    puVar18 = puVar18 + 2;
    if (puVar14 == puVar21) goto LAB_0002b78a;
    local_890 = local_890 + iVar3;
  } while( true );
}
