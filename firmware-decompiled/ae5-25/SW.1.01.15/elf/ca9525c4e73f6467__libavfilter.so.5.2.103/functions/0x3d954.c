// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003db6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d954
// 地址：0x3d954
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003d954(int param_1,byte *param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9,uint param_10)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  byte *pbVar22;
  byte *pbVar23;
  int iVar24;
  uint *local_78;
  uint local_68;
  byte *local_64;
  int *local_54;
  byte *local_50;

  uVar10 = param_10;
  uVar9 = param_9;
  iVar3 = param_8;
  iVar11 = param_7;
  if (param_7 < 0) {
    param_9 = param_9 + param_7;
    param_7 = 0;
  }
  if (param_5 < (int)(iVar11 + uVar9)) {
    param_9 = param_5 - param_7;
  }
  if (param_8 < 0) {
    param_10 = param_10 + param_8;
    param_8 = 0;
  }
  if (param_6 < (int)(iVar3 + uVar10)) {
    param_10 = param_6 - param_8;
  }
  uVar9 = param_9;
  if (0 < (int)param_9) {
    uVar9 = param_10;
  }
  if ((0 < (int)uVar9) && (param_2[3] != 0)) {
    pbVar22 = (byte *)(param_1 + 0x1c);
    piVar21 = (int *)(param_4 + -4);
    pbVar8 = pbVar22 + (*(int *)(param_1 + 8) - 1U | 1);
    uVar9 = (uint)param_2[3] * 0x10203 + 2;
    uVar10 = uVar9 >> 1;
    iVar11 = 0x1010101 - uVar10;
    local_78 = (uint *)(param_1 + 0xc);
    local_54 = param_3;
    do {
      local_50 = param_2 + 4;
      bVar1 = pbVar22[8];
      uVar12 = *local_78;
      uVar4 = (1 << bVar1) - 1;
      bVar2 = pbVar22[4];
      uVar13 = uVar4 & -param_8;
      uVar6 = (1 << bVar2) - 1;
      if ((int)param_10 <= (int)uVar13) {
        uVar13 = param_10;
      }
      uVar17 = -param_7 & uVar6;
      if ((int)param_9 <= (int)uVar17) {
        uVar17 = param_9;
      }
      piVar21 = piVar21 + 1;
      iVar16 = (int)(param_10 - uVar13) >> bVar1;
      uVar6 = uVar6 & param_9 - uVar17;
      iVar3 = (int)(param_9 - uVar17) >> bVar2;
      if (uVar12 != 0) {
        local_64 = (byte *)(*local_54 +
                           *piVar21 * (param_8 >> bVar1) + *local_78 * (param_7 >> bVar2));
        local_68 = 0;
        pbVar23 = local_50;
        do {
          if (((int)(uint)*pbVar22 >> (local_68 & 0xff)) << 0x1f < 0) {
            pbVar15 = local_64;
            if (uVar13 != 0) {
              uVar20 = (uint)*pbVar23;
              uVar18 = *local_78;
              bVar1 = pbVar22[4];
              if (uVar17 != 0) {
                pbVar15 = local_64 + uVar18;
                uVar7 = uVar17 * uVar10 >> bVar1;
                *local_64 = (byte)((0x1010101 - uVar7) * (uint)*local_64 + uVar7 * uVar20 >> 0x18);
              }
              if (0 < iVar3) {
                iVar5 = 0;
                iVar24 = 0;
                if (uVar18 == 1) {
                  do {
                    iVar24 = iVar24 + 1;
                    pbVar15[iVar5] = (byte)(iVar11 * (uint)pbVar15[iVar5] + uVar10 * uVar20 >> 0x18)
                    ;
                    iVar5 = iVar5 + 1;
                  } while (iVar3 != iVar24);
                }
                else {
                  do {
                    iVar24 = iVar24 + 1;
                    pbVar15[iVar5] = (byte)(iVar11 * (uint)pbVar15[iVar5] + uVar10 * uVar20 >> 0x18)
                    ;
                    iVar5 = iVar5 + uVar18;
                  } while (iVar3 != iVar24);
                }
                pbVar15 = pbVar15 + uVar18 * iVar3;
              }
              if (uVar6 != 0) {
                uVar18 = uVar6 * uVar10 >> bVar1;
                *pbVar15 = (byte)((0x1010101 - uVar18) * (uint)*pbVar15 + uVar18 * uVar20 >> 0x18);
              }
              pbVar15 = local_64 + *piVar21;
            }
            if (0 < iVar16) {
              iVar24 = 0;
              do {
                while( true ) {
                  uVar20 = (uint)*pbVar23;
                  uVar18 = *local_78;
                  bVar1 = pbVar22[4];
                  if (uVar17 == 0) {
                    pbVar14 = pbVar15;
                  }
                  else {
                    uVar7 = uVar17 * uVar9 >> bVar1;
                    *pbVar15 = (byte)((0x1010101 - uVar7) * (uint)*pbVar15 + uVar7 * uVar20 >> 0x18)
                    ;
                    pbVar14 = pbVar15 + uVar18;
                  }
                  if (0 < iVar3) {
                    iVar5 = 0;
                    iVar19 = 0;
                    if (uVar18 == 1) {
                      do {
                        iVar19 = iVar19 + 1;
                        pbVar14[iVar5] =
                             (byte)((0x1010101 - uVar9) * (uint)pbVar14[iVar5] + uVar9 * uVar20 >>
                                   0x18);
                        iVar5 = iVar5 + 1;
                      } while (iVar3 != iVar19);
                    }
                    else {
                      do {
                        iVar19 = iVar19 + 1;
                        pbVar14[iVar5] =
                             (byte)((0x1010101 - uVar9) * (uint)pbVar14[iVar5] + uVar9 * uVar20 >>
                                   0x18);
                        iVar5 = iVar5 + uVar18;
                      } while (iVar3 != iVar19);
                    }
                    pbVar14 = pbVar14 + uVar18 * iVar3;
                  }
                  if (uVar6 == 0) break;
                  iVar24 = iVar24 + 1;
                  uVar18 = uVar6 * uVar9 >> bVar1;
                  *pbVar14 = (byte)((0x1010101 - uVar18) * (uint)*pbVar14 + uVar18 * uVar20 >> 0x18)
                  ;
                  pbVar15 = pbVar15 + *piVar21;
                  if (iVar24 == iVar16) goto LAB_0003db6c;
                }
                iVar24 = iVar24 + 1;
                pbVar15 = pbVar15 + *piVar21;
              } while (iVar24 != iVar16);
            }
LAB_0003db6c:
            if ((uVar4 & param_10 - uVar13) != 0) {
              uVar20 = (uint)*pbVar23;
              uVar18 = *local_78;
              bVar1 = pbVar22[4];
              if (uVar17 != 0) {
                uVar7 = uVar17 * uVar10 >> bVar1;
                *pbVar15 = (byte)((0x1010101 - uVar7) * (uint)*pbVar15 + uVar7 * uVar20 >> 0x18);
                pbVar15 = pbVar15 + uVar18;
              }
              if (0 < iVar3) {
                iVar5 = 0;
                iVar24 = 0;
                if (uVar18 == 1) {
                  do {
                    iVar24 = iVar24 + 1;
                    pbVar15[iVar5] = (byte)(iVar11 * (uint)pbVar15[iVar5] + uVar20 * uVar10 >> 0x18)
                    ;
                    iVar5 = iVar5 + 1;
                  } while (iVar3 != iVar24);
                }
                else {
                  do {
                    iVar24 = iVar24 + 1;
                    pbVar15[iVar5] = (byte)(iVar11 * (uint)pbVar15[iVar5] + uVar20 * uVar10 >> 0x18)
                    ;
                    iVar5 = iVar5 + uVar18;
                  } while (iVar3 != iVar24);
                }
                pbVar15 = pbVar15 + uVar18 * iVar3;
              }
              if (uVar6 != 0) {
                uVar18 = uVar6 * uVar10 >> bVar1;
                *pbVar15 = (byte)((0x1010101 - uVar18) * (uint)*pbVar15 + uVar18 * uVar20 >> 0x18);
              }
            }
          }
          pbVar23 = pbVar23 + 1;
          local_64 = local_64 + 1;
          local_68 = local_68 + 1;
        } while (uVar12 != local_68);
      }
      pbVar22 = pbVar22 + 1;
      local_54 = local_54 + 1;
      local_78 = local_78 + 1;
      param_2 = local_50;
    } while (pbVar8 != pbVar22);
  }
  return;
}
