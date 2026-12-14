// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_GlyphLoader_CheckPoints、FUN_00021428、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021d74
// 地址：0x21d74
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00021d74(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int *piVar6;
  void *__dest;
  short *psVar7;
  byte *pbVar8;
  byte *pbVar9;
  short *psVar10;
  byte *pbVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iVar23;
  uint local_2c [2];

  sVar2 = *(short *)(param_1 + 0x20);
  iVar17 = (int)sVar2;
  puVar18 = *(undefined1 **)(param_1 + 200);
  pbVar16 = *(byte **)(param_1 + 0xcc);
  iVar15 = *(int *)(param_1 + 0xc);
  if (iVar17 == 0) {
    psVar4 = *(short **)(iVar15 + 0x44);
    if (pbVar16 < puVar18 + 2) {
      return 0x14;
    }
    sVar13 = CONCAT11(*puVar18,puVar18[1]);
    psVar7 = psVar4;
  }
  else {
    if ((*(uint *)(iVar15 + 8) <
         (uint)((int)*(short *)(iVar15 + 0x14) + (int)*(short *)(iVar15 + 0x38) + iVar17)) &&
       (iVar14 = FT_GlyphLoader_CheckPoints(iVar15,0,iVar17), iVar14 != 0)) {
      return iVar14;
    }
    if (0xffe < iVar17) {
      return 0x14;
    }
    psVar4 = *(short **)(iVar15 + 0x44);
    if (pbVar16 < puVar18 + (iVar17 + 1) * 2) {
      return 0x14;
    }
    sVar13 = CONCAT11(*puVar18,puVar18[1]);
    psVar7 = psVar4 + iVar17;
    if (0 < iVar17) {
      *psVar4 = sVar13;
    }
  }
  puVar18 = puVar18 + 2;
  if (-1 < sVar13) {
    psVar4 = psVar4 + 1;
    if (psVar4 < psVar7) {
      psVar10 = psVar4;
      puVar19 = puVar18;
      do {
        puVar18 = puVar19 + 2;
        sVar3 = CONCAT11(*puVar19,puVar19[1]);
        psVar4 = psVar10 + 1;
        *psVar10 = sVar3;
        if (sVar3 <= sVar13) {
          return 0x14;
        }
        psVar10 = psVar4;
        puVar19 = puVar18;
        sVar13 = sVar3;
      } while (psVar4 < psVar7);
    }
    if (iVar17 < 1) {
      iVar17 = 0;
    }
    else {
      iVar17 = psVar4[-1] + 1;
      if (iVar17 < 0) {
        return 0x14;
      }
    }
    if ((*(uint *)(iVar15 + 4) <
         (uint)((int)*(short *)(iVar15 + 0x16) + (int)*(short *)(iVar15 + 0x3a) + 4 + iVar17)) &&
       (iVar14 = FT_GlyphLoader_CheckPoints(iVar15,iVar17 + 4,0), iVar14 != 0)) {
      return iVar14;
    }
    iVar14 = *(int *)(param_1 + 8);
    pbVar21 = puVar18 + 2;
    *(undefined4 *)(iVar14 + 0x88) = 0;
    *(undefined4 *)(iVar14 + 0x8c) = 0;
    if (pbVar21 <= pbVar16) {
      uVar20 = (uint)CONCAT11(*puVar18,puVar18[1]);
      if ((int)pbVar16 - (int)pbVar21 < (int)uVar20) {
        return 0x16;
      }
      if (-1 < *(int *)(param_1 + 0x10) << 0x1e) {
        iVar14 = *(int *)(param_1 + 0xa0);
        local_2c[0] = *(uint *)(iVar14 + 0x184);
        iVar14 = FUN_00021428(*(undefined4 *)(iVar14 + 8),local_2c,1,iVar14 + 0x188,uVar20);
        iVar23 = *(int *)(param_1 + 0xa0);
        *(uint *)(iVar23 + 0x184) = local_2c[0] & 0xffff;
        if (iVar14 != 0) {
          return iVar14;
        }
        __dest = *(void **)(iVar23 + 0x188);
        iVar14 = *(int *)(param_1 + 8);
        *(void **)(iVar14 + 0x88) = __dest;
        *(uint *)(iVar14 + 0x8c) = uVar20;
        memcpy(__dest,pbVar21,uVar20);
      }
      pbVar22 = *(byte **)(iVar15 + 0x40) + iVar17;
      pbVar9 = *(byte **)(iVar15 + 0x40);
      pbVar21 = pbVar21 + uVar20;
      while (pbVar9 < pbVar22) {
        pbVar8 = pbVar21 + 1;
        if (pbVar16 < pbVar8) {
          return 0x14;
        }
        bVar1 = *pbVar21;
        pbVar11 = pbVar9 + 1;
        *pbVar9 = bVar1;
        pbVar9 = pbVar11;
        if ((bVar1 & 8) == 0) {
          pbVar21 = pbVar8;
        }
        else {
          pbVar21 = pbVar21 + 2;
          if (pbVar16 < pbVar21) {
            return 0x14;
          }
          uVar20 = (uint)*pbVar8;
          if (pbVar22 < pbVar11 + uVar20) {
            return 0x14;
          }
          if (uVar20 != 0) {
            do {
              pbVar8 = pbVar9 + 1;
              *pbVar9 = bVar1;
              pbVar9 = pbVar8;
            } while (pbVar11 + (uVar20 - 1 & 0xff) + 1 != pbVar8);
            pbVar9 = pbVar11 + (uVar20 - 1 & 0xff) + 1;
          }
        }
      }
      piVar5 = *(int **)(iVar15 + 0x3c);
      if (pbVar21 <= pbVar16) {
        iVar14 = *(int *)(iVar15 + 0x40);
        if (piVar5 < piVar5 + iVar17 * 2) {
          pbVar9 = (byte *)(iVar14 + -1);
          iVar23 = 0;
          pbVar22 = pbVar21;
          piVar6 = piVar5;
          do {
            pbVar9 = pbVar9 + 1;
            bVar1 = *pbVar9;
            pbVar21 = pbVar22 + 1;
            if ((bVar1 & 2) == 0) {
              pbVar21 = pbVar22;
              if ((bVar1 & 0x10) == 0) {
                if (pbVar16 < pbVar22 + 2) {
                  return 0x14;
                }
                iVar23 = CONCAT11(*pbVar22,pbVar22[1]) + iVar23;
                pbVar21 = pbVar22 + 2;
              }
            }
            else {
              if (pbVar16 < pbVar21) {
                return 0x14;
              }
              if ((bVar1 & 0x10) == 0) {
                iVar23 = iVar23 - (uint)*pbVar22;
              }
              else {
                iVar23 = iVar23 + (uint)*pbVar22;
              }
            }
            *piVar6 = iVar23;
            *pbVar9 = bVar1 & 0xed;
            pbVar22 = pbVar21;
            piVar6 = piVar6 + 2;
          } while ((byte *)(iVar14 + ((int)(piVar5 + iVar17 * 2) + ~(uint)piVar5 >> 3)) != pbVar9);
          uVar20 = *(uint *)(iVar15 + 0x3c);
          uVar12 = iVar17 * 8 + uVar20;
          if (uVar20 < uVar12) {
            pbVar9 = (byte *)(*(int *)(iVar15 + 0x40) + -1);
            iVar14 = 0;
            do {
              pbVar9 = pbVar9 + 1;
              bVar1 = *pbVar9;
              pbVar21 = pbVar22 + 1;
              if ((bVar1 & 4) == 0) {
                pbVar21 = pbVar22;
                if ((bVar1 & 0x20) == 0) {
                  if (pbVar16 < pbVar22 + 2) {
                    return 0x14;
                  }
                  iVar14 = CONCAT11(*pbVar22,pbVar22[1]) + iVar14;
                  pbVar21 = pbVar22 + 2;
                }
              }
              else {
                if (pbVar16 < pbVar21) {
                  return 0x14;
                }
                if ((bVar1 & 0x20) == 0) {
                  iVar14 = iVar14 - (uint)*pbVar22;
                }
                else {
                  iVar14 = iVar14 + (uint)*pbVar22;
                }
              }
              *(int *)(uVar20 + 4) = iVar14;
              uVar20 = uVar20 + 8;
              *pbVar9 = bVar1 & 1;
              pbVar22 = pbVar21;
            } while (uVar20 < uVar12);
          }
        }
        *(short *)(iVar15 + 0x3a) = (short)iVar17;
        *(short *)(iVar15 + 0x38) = sVar2;
        *(byte **)(param_1 + 200) = pbVar21;
        return 0;
      }
    }
  }
  return 0x14;
}
