// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、LZCOUNT，操作全局量 LAB_0001ea2c、LAB_0001ea26，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e75c
// 地址：0x1e75c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e75c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar9;
  uint *puVar8;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  short sVar20;
  int iVar21;
  byte *pbVar22;
  short *psVar23;
  uint local_94;
  int local_8c;
  int local_7c;
  int local_50;
  byte *local_4c;
  short *local_48;
  uint local_40;
  byte *local_3c;

  uVar10 = (uint)*(byte *)(param_1 + 0x530);
  iVar17 = *(int *)(param_1 + 0x540);
  local_48 = (short *)*param_2;
  bVar1 = *(byte *)(param_1 + 0x533);
  if (*(int *)(param_1 + 0x52c) == 2) {
    local_48 = (short *)param_2[1];
  }
  FUN_000a8b30(iVar17 + 0x100,0x100);
  uVar5 = (uint)*(byte *)(param_1 + 0x528);
  if (uVar5 != 0) {
    local_3c = (byte *)(iVar17 + 0x1ff);
    local_40 = 0;
    local_7c = 0;
    local_94 = uVar10;
    local_4c = (byte *)(param_1 + 0x520);
    do {
      pbVar3 = local_4c + 1;
      if (*local_4c != 0) {
        local_50 = 0;
        do {
          if (uVar10 == 0) {
            local_8c = *(int *)(param_1 + 0x50c);
            iVar21 = *(int *)(param_1 + 0x534) * local_7c;
          }
          else {
            local_8c = *(int *)(param_1 + 0x50c);
            iVar21 = *(int *)(param_1 + 0x534) * local_7c;
            iVar19 = iVar17 + local_7c * 0x20;
            uVar5 = local_40;
            pbVar22 = local_3c;
            psVar23 = local_48;
            do {
              pbVar22 = pbVar22 + 1;
              uVar6 = (uint)*pbVar22;
              if (uVar6 != 0 && 1 < uVar6 - 0xe) {
                uVar11 = 0;
                if (uVar6 == 0xd) {
                  *(short *)(iVar19 + 0x100) = (*(short *)(iVar17 + uVar5 * 2) >> 2) + 1;
                }
                else {
                  iVar4 = (int)psVar23[1] - (int)*psVar23;
                  if (iVar4 < 1) {
LAB_0001ea2c:
                    sVar20 = *(short *)(iVar17 + uVar5 * 2) >> 2;
LAB_0001ea26:
                    *(short *)(iVar19 + 0x100) = sVar20;
                  }
                  else {
                    puVar7 = (uint *)(local_8c + (*psVar23 + iVar21) * 4);
                    puVar8 = puVar7 + iVar4;
                    do {
                      puVar8 = puVar8 + -1;
                      uVar6 = *puVar8;
                      if ((int)uVar6 < 0) {
                        uVar6 = -uVar6;
                      }
                      if ((int)uVar11 < (int)uVar6) {
                        uVar11 = uVar6;
                      }
                    } while (puVar7 != puVar8);
                    if (param_4 == 0) {
                      if (0x1fff < (int)uVar11) {
                        return 0x4002;
                      }
                      uVar6 = (uint)*(short *)(iVar17 + uVar5 * 2);
                      sVar20 = (short)((int)uVar6 >> 2);
                      if (uVar11 == 0) goto LAB_0001ea26;
                    }
                    else {
                      if (uVar11 == 0) goto LAB_0001ea2c;
                      *(undefined1 *)(param_3 + uVar5) = 0;
                      if (0x1fff < (int)uVar11) {
                        return 0x4002;
                      }
                      local_8c = *(int *)(param_1 + 0x50c);
                      uVar6 = (uint)*(short *)(iVar17 + uVar5 * 2);
                      sVar20 = (short)((int)uVar6 >> 2);
                      iVar21 = *(int *)(param_1 + 0x534) * local_7c;
                    }
                    iVar18 = (uVar6 & 3) * 0xe;
                    uVar12 = uVar11 << LZCOUNT(uVar11);
                    iVar13 = 0x20 - LZCOUNT(uVar11);
                    uVar15 = (uVar12 & 0x7fffffff) >> 0x17;
                    uVar11 = (uVar12 & 0x7fffff) >> 0x13;
                    iVar13 = LZCOUNT((int)((ulonglong)
                                           ((longlong)
                                            (int)(*(int *)(&DAT_000b0274 + uVar15 * 4) *
                                                  (0x10 - uVar11 & 0xffff) +
                                                 *(int *)(&DAT_000b0274 + (uVar15 + 1) * 4) * uVar11
                                                 ) * (longlong)
                                                     *(int *)(&DAT_000b0194 + (iVar13 + iVar18) * 4)
                                           ) >> 0x20)) -
                             ((char)(&DAT_000b015c)[iVar13 + iVar18] + 1);
                    *(short *)(iVar19 + 0x100) = sVar20 - ((short)iVar13 + -2);
                    puVar8 = puVar7;
                    do {
                      puVar9 = puVar8 + 1;
                      uVar11 = *puVar8;
                      iVar2 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
                      if (uVar11 != 0) {
                        iVar16 = LZCOUNT(iVar2);
                        uVar12 = iVar2 << iVar16;
                        uVar14 = (uVar12 & 0x7fffffff) >> 0x17;
                        iVar16 = 0x20 - iVar16;
                        uVar15 = (int)(char)(&DAT_000b015c)[iVar18 + iVar16] + iVar13 + -1;
                        iVar2 = (int)((ulonglong)
                                      ((longlong)
                                       (int)(((uVar12 & 0x7fffff) >> 0x13) *
                                             (*(int *)(&DAT_000b0278 + uVar14 * 4) -
                                             *(int *)(&DAT_000b0274 + uVar14 * 4)) +
                                            *(int *)(&DAT_000b0274 + uVar14 * 4) * 0x10) *
                                      (longlong)
                                      *(int *)(&DAT_000b0194 + (uVar6 & 3) * 0x38 + iVar16 * 4)) >>
                                     0x20);
                        uVar12 = iVar2 << (uVar15 & 0xff);
                        if ((int)uVar15 < 0) {
                          uVar12 = iVar2 >> (-uVar15 & 0xff);
                        }
                        if ((int)uVar11 < 0) {
                          uVar12 = -uVar12;
                        }
                        *puVar8 = uVar12;
                      }
                      puVar8 = puVar9;
                    } while (puVar9 != puVar7 + iVar4);
                  }
                }
              }
              uVar5 = uVar5 + 1;
              iVar19 = iVar19 + 2;
              psVar23 = psVar23 + 1;
            } while (local_94 != uVar5);
          }
          local_50 = local_50 + 1;
          local_7c = local_7c + 1;
          FUN_000a8b30(local_8c + (local_48[uVar10] + iVar21) * 4,
                       ((int)local_48[bVar1] - (int)local_48[uVar10]) * 4);
        } while (local_50 < (int)(uint)*local_4c);
        uVar5 = (uint)*(byte *)(param_1 + 0x528);
      }
      local_94 = local_94 + 0x10;
      local_3c = local_3c + 0x10;
      local_40 = local_40 + 0x10;
      local_4c = pbVar3;
    } while ((int)(pbVar3 + (-0x520 - param_1)) < (int)uVar5);
  }
  return 0;
}
