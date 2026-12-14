// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0058074c、LAB_003863e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0038631c
// 地址：0x38631c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0038631c(int *param_1,int param_2,int param_3,int param_4,byte *param_5,short *param_6,
                byte *param_7)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  uint uVar15;
  short sVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;

  param_4 = param_4 + 1;
  pbVar18 = (byte *)(param_3 + param_4 * 0x21);
  iVar19 = *param_1;
  uVar9 = param_1[1];
  iVar12 = param_1[4];
  puVar6 = (ushort *)param_1[2];
  puVar14 = (ushort *)param_1[3];
  do {
    uVar15 = (uint)(byte)(&DAT_0058074c)[iVar19];
    uVar9 = uVar9 + uVar15;
    uVar13 = iVar12 << uVar15;
    uVar20 = ~uVar9 >> 0x1f;
    if (puVar14 <= puVar6) {
      uVar20 = 0;
    }
    puVar7 = puVar6;
    if (uVar20 != 0) {
      puVar7 = puVar6 + 1;
      uVar20 = uVar9 & 0xff;
      uVar9 = uVar9 - 0x10;
      uVar13 = uVar13 | ((*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8)) << uVar20;
    }
    iVar12 = ((int)((uint)param_5[1] * ((iVar19 << uVar15) + -1)) >> 8) + 1;
    if (uVar13 < (uint)(iVar12 * 0x10000)) {
      puVar6 = puVar7;
      if (param_4 == 0x10) {
LAB_003863e4:
        *param_1 = iVar12;
        param_1[1] = uVar9;
        param_1[2] = (int)puVar6;
        param_1[3] = (int)puVar14;
        param_1[4] = uVar13;
        return param_4;
      }
      param_5 = pbVar18;
    }
    else {
      iVar19 = (iVar19 << uVar15) - iVar12;
      uVar15 = (uint)(byte)(&DAT_0058074c)[iVar19];
      bVar1 = puVar7 < puVar14;
      uVar9 = uVar9 + uVar15;
      iVar19 = iVar19 << uVar15;
      uVar15 = uVar13 + iVar12 * -0x10000 << uVar15;
      puVar6 = puVar7;
      if (-1 < (int)uVar9 && bVar1) {
        puVar6 = puVar7 + 1;
        bVar1 = puVar6 < puVar14;
        uVar13 = uVar9 & 0xff;
        uVar9 = uVar9 - 0x10;
        uVar15 = uVar15 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar13;
      }
      iVar10 = ((int)((uint)param_5[2] * (iVar19 + -1)) >> 8) + 1;
      if (uVar15 < (uint)(iVar10 * 0x10000)) {
        param_5 = pbVar18 + 0xb;
        sVar16 = 1;
      }
      else {
        iVar19 = iVar19 - iVar10;
        uVar13 = (uint)(byte)(&DAT_0058074c)[iVar19];
        uVar9 = uVar9 + uVar13;
        iVar19 = iVar19 << uVar13;
        if ((int)uVar9 < 0) {
          bVar2 = false;
        }
        else {
          bVar2 = bVar1;
        }
        uVar13 = uVar15 + iVar10 * -0x10000 << uVar13;
        puVar7 = puVar6;
        if (bVar2) {
          puVar7 = puVar6 + 1;
          bVar1 = puVar7 < puVar14;
          uVar15 = uVar9 & 0xff;
          uVar9 = uVar9 - 0x10;
          uVar13 = uVar13 | ((*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8)) << uVar15;
        }
        iVar12 = (int)((uint)param_5[3] * (iVar19 + -1)) >> 8;
        iVar11 = iVar12 + 1;
        if (uVar13 < (uint)(iVar11 * 0x10000)) {
          uVar20 = (uint)(byte)(&DAT_0058074d)[iVar12];
          uVar9 = uVar9 + uVar20;
          if ((int)uVar9 < 0) {
            bVar2 = false;
          }
          else {
            bVar2 = bVar1;
          }
          uVar15 = uVar13 << uVar20;
          puVar6 = puVar7;
          if (bVar2) {
            puVar6 = puVar7 + 1;
            bVar1 = puVar6 < puVar14;
            uVar13 = uVar9 & 0xff;
            uVar9 = uVar9 - 0x10;
            uVar15 = uVar15 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar13;
          }
          iVar10 = ((int)((uint)param_5[4] * ((iVar11 << uVar20) + -1)) >> 8) + 1;
          if (uVar15 < (uint)(iVar10 * 0x10000)) {
            sVar16 = 2;
          }
          else {
            iVar19 = (iVar11 << uVar20) - iVar10;
            uVar13 = (uint)(byte)(&DAT_0058074c)[iVar19];
            uVar9 = uVar9 + uVar13;
            iVar19 = iVar19 << uVar13;
            if ((int)uVar9 < 0) {
              bVar2 = false;
            }
            else {
              bVar2 = bVar1;
            }
            uVar15 = uVar15 + iVar10 * -0x10000 << uVar13;
            if (bVar2) {
              bVar1 = puVar6 + 1 < puVar14;
              uVar13 = uVar9 & 0xff;
              uVar9 = uVar9 - 0x10;
              uVar15 = uVar15 | ((*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8)) << uVar13;
              puVar6 = puVar6 + 1;
            }
            iVar10 = ((int)((uint)param_5[5] * (iVar19 + -1)) >> 8) + 1;
            bVar2 = (uint)(iVar10 * 0x10000) <= uVar15;
            if (bVar2) {
              uVar15 = uVar15 + iVar10 * -0x10000;
              iVar10 = iVar19 - iVar10;
            }
            sVar16 = bVar2 + 3;
          }
        }
        else {
          iVar19 = iVar19 - iVar11;
          uVar15 = (uint)(byte)(&DAT_0058074c)[iVar19];
          uVar9 = uVar9 + uVar15;
          iVar19 = iVar19 << uVar15;
          if ((int)uVar9 < 0) {
            bVar2 = false;
          }
          else {
            bVar2 = bVar1;
          }
          uVar15 = uVar13 + iVar11 * -0x10000 << uVar15;
          puVar6 = puVar7;
          if (bVar2) {
            puVar6 = puVar7 + 1;
            bVar1 = puVar6 < puVar14;
            uVar13 = uVar9 & 0xff;
            uVar9 = uVar9 - 0x10;
            uVar15 = uVar15 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar13;
          }
          iVar12 = (int)((uint)param_5[6] * (iVar19 + -1)) >> 8;
          iVar10 = iVar12 + 1;
          if (uVar15 < (uint)(iVar10 * 0x10000)) {
            uVar13 = (uint)(byte)(&DAT_0058074d)[iVar12];
            uVar9 = uVar9 + uVar13;
            if ((int)uVar9 < 0) {
              bVar2 = false;
            }
            else {
              bVar2 = bVar1;
            }
            uVar15 = uVar15 << uVar13;
            puVar7 = puVar6;
            if (bVar2) {
              puVar7 = puVar6 + 1;
              bVar1 = puVar7 < puVar14;
              uVar20 = uVar9 & 0xff;
              uVar9 = uVar9 - 0x10;
              uVar15 = uVar15 | ((*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8)) << uVar20;
            }
            iVar19 = (int)((uint)param_5[7] * ((iVar10 << uVar13) + -1)) >> 8;
            iVar12 = iVar19 + 1;
            if (uVar15 < (uint)(iVar12 * 0x10000)) {
              uVar13 = (uint)(byte)(&DAT_0058074d)[iVar19];
              uVar9 = uVar9 + uVar13;
              if ((int)uVar9 < 0) {
                bVar2 = false;
              }
              else {
                bVar2 = bVar1;
              }
              uVar15 = uVar15 << uVar13;
              puVar6 = puVar7;
              if (bVar2) {
                puVar6 = puVar7 + 1;
                bVar1 = puVar6 < puVar14;
                uVar20 = uVar9 & 0xff;
                uVar9 = uVar9 - 0x10;
                uVar15 = uVar15 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar20;
              }
              iVar10 = (((iVar12 << uVar13) + -1) * 0x9f >> 8) + 1;
              bVar2 = (uint)(iVar10 * 0x10000) <= uVar15;
              if (bVar2) {
                uVar15 = uVar15 + iVar10 * -0x10000;
                iVar10 = (iVar12 << uVar13) - iVar10;
              }
              sVar16 = bVar2 + 5;
            }
            else {
              iVar19 = (iVar10 << uVar13) - iVar12;
              uVar13 = (uint)(byte)(&DAT_0058074c)[iVar19];
              uVar9 = uVar9 + uVar13;
              iVar19 = iVar19 << uVar13;
              if ((int)uVar9 < 0) {
                bVar2 = false;
              }
              else {
                bVar2 = bVar1;
              }
              uVar13 = uVar15 + iVar12 * -0x10000 << uVar13;
              puVar8 = puVar7;
              if (bVar2) {
                puVar8 = puVar7 + 1;
                bVar1 = puVar8 < puVar14;
                uVar15 = uVar9 & 0xff;
                uVar9 = uVar9 - 0x10;
                uVar13 = uVar13 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar15;
              }
              iVar12 = ((iVar19 + -1) * 0xa5 >> 8) + 1;
              bVar2 = (uint)(iVar12 * 0x10000) <= uVar13;
              if (bVar2) {
                uVar13 = uVar13 + iVar12 * -0x10000;
                iVar12 = iVar19 - iVar12;
              }
              uVar20 = (uint)(byte)(&DAT_0058074c)[iVar12];
              uVar9 = uVar9 + uVar20;
              if ((int)uVar9 < 0) {
                bVar3 = false;
              }
              else {
                bVar3 = bVar1;
              }
              uVar15 = uVar13 << uVar20;
              puVar6 = puVar8;
              if (bVar3) {
                puVar6 = puVar8 + 1;
                bVar1 = puVar6 < puVar14;
                uVar13 = uVar9 & 0xff;
                uVar9 = uVar9 - 0x10;
                uVar15 = uVar15 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar13;
              }
              iVar10 = (((iVar12 << uVar20) + -1) * 0x91 >> 8) + 1;
              bVar3 = (uint)(iVar10 * 0x10000) <= uVar15;
              if (bVar3) {
                uVar15 = uVar15 + iVar10 * -0x10000;
                iVar10 = (iVar12 << uVar20) - iVar10;
              }
              sVar16 = (ushort)bVar3 + (ushort)bVar2 * 2 + 7;
            }
          }
          else {
            iVar19 = iVar19 - iVar10;
            uVar13 = (uint)(byte)(&DAT_0058074c)[iVar19];
            uVar9 = uVar9 + uVar13;
            iVar19 = iVar19 << uVar13;
            if ((int)uVar9 < 0) {
              bVar2 = false;
            }
            else {
              bVar2 = bVar1;
            }
            uVar13 = uVar15 + iVar10 * -0x10000 << uVar13;
            puVar7 = puVar6;
            if (bVar2) {
              puVar7 = puVar6 + 1;
              bVar1 = puVar7 < puVar14;
              uVar15 = uVar9 & 0xff;
              uVar9 = uVar9 - 0x10;
              uVar13 = uVar13 | ((*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8)) << uVar15;
            }
            iVar12 = ((int)((uint)param_5[8] * (iVar19 + -1)) >> 8) + 1;
            bVar2 = (uint)(iVar12 * 0x10000) <= uVar13;
            if (bVar2) {
              uVar13 = uVar13 + iVar12 * -0x10000;
              iVar12 = iVar19 - iVar12;
            }
            uVar5 = (uint)bVar2;
            uVar20 = (uint)(byte)(&DAT_0058074c)[iVar12];
            uVar9 = uVar9 + uVar20;
            if ((int)uVar9 < 0) {
              bVar1 = false;
            }
            uVar13 = uVar13 << uVar20;
            puVar8 = puVar7;
            if (bVar1) {
              puVar8 = puVar7 + 1;
              uVar15 = uVar9 & 0xff;
              uVar9 = uVar9 - 0x10;
              uVar13 = uVar13 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar15;
            }
            iVar10 = ((int)((uint)param_5[uVar5 + 9] * ((iVar12 << uVar20) + -1)) >> 8) + 1;
            uVar4 = iVar10 * 0x10000;
            uVar15 = uVar13;
            if (uVar4 <= uVar13) {
              uVar15 = uVar13 + iVar10 * -0x10000;
            }
            iVar19 = (uint)(uVar4 <= uVar13) + uVar5 * 2;
            if (uVar4 <= uVar13) {
              iVar10 = (iVar12 << uVar20) - iVar10;
            }
            sVar16 = 0;
            pbVar17 = (byte *)(&DAT_005bd420)[iVar19];
            uVar13 = (uint)*pbVar17;
            do {
              uVar20 = (uint)(byte)(&DAT_0058074c)[iVar10];
              iVar12 = iVar10 << uVar20;
              uVar9 = uVar9 + uVar20;
              uVar20 = uVar15 << uVar20;
              bVar1 = puVar8 < puVar14;
              puVar6 = puVar8;
              if (-1 < (int)uVar9 && bVar1) {
                puVar6 = puVar8 + 1;
                bVar1 = puVar6 < puVar14;
                uVar15 = uVar9 & 0xff;
                uVar9 = uVar9 - 0x10;
                uVar20 = uVar20 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar15;
              }
              iVar10 = ((int)(uVar13 * (iVar12 + -1)) >> 8) + 1;
              uVar5 = iVar10 * 0x10000;
              uVar15 = uVar20;
              if (uVar5 <= uVar20) {
                uVar15 = uVar20 + iVar10 * -0x10000;
              }
              pbVar17 = pbVar17 + 1;
              uVar13 = (uint)*pbVar17;
              if (uVar5 <= uVar20) {
                iVar10 = iVar12 - iVar10;
              }
              sVar16 = sVar16 * 2 + (ushort)(uVar5 <= uVar20);
              puVar8 = puVar6;
            } while (uVar13 != 0);
            sVar16 = (short)(8 << iVar19) + 3 + sVar16;
          }
        }
        param_5 = pbVar18 + 0x16;
      }
      uVar20 = (uint)(byte)(&DAT_0058074c)[iVar10];
      uVar9 = uVar9 + uVar20;
      if ((int)uVar9 < 0) {
        bVar1 = false;
      }
      uVar13 = uVar15 << uVar20;
      puVar7 = puVar6;
      if (bVar1) {
        puVar7 = puVar6 + 1;
        uVar15 = uVar9 & 0xff;
        uVar9 = uVar9 - 0x10;
        uVar13 = uVar13 | ((*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8)) << uVar15;
      }
      iVar19 = (((iVar10 << uVar20) + -1) * 0x80 >> 8) + 1;
      iVar12 = iVar19;
      if ((uint)(iVar19 * 0x10000) <= uVar13) {
        sVar16 = -sVar16;
        iVar12 = (iVar10 << uVar20) - iVar19;
        uVar13 = uVar13 + iVar19 * -0x10000;
      }
      if (param_4 == 1) {
        *(short *)(param_2 + (uint)*param_7 * 2) = *param_6 * sVar16;
      }
      else {
        *(short *)(param_2 + (uint)param_7[param_4 + -1] * 2) = param_6[1] * sVar16;
        puVar6 = puVar7;
        if (0xf < param_4) goto LAB_003863e4;
      }
    }
    uVar15 = (uint)(byte)(&DAT_0058074c)[iVar12];
    uVar9 = uVar9 + uVar15;
    iVar19 = iVar12 << uVar15;
    uVar13 = uVar13 << uVar15;
    uVar15 = ~uVar9 >> 0x1f;
    if (puVar14 <= puVar7) {
      uVar15 = 0;
    }
    if (uVar15 == 0) {
      iVar12 = ((int)((uint)*param_5 * (iVar19 + -1)) >> 8) + 1;
      puVar6 = puVar7;
      if (uVar13 < (uint)(iVar12 * 0x10000)) goto LAB_003863e4;
    }
    else {
      puVar6 = puVar7 + 1;
      iVar12 = ((int)((uint)*param_5 * (iVar19 + -1)) >> 8) + 1;
      uVar13 = uVar13 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << (uVar9 & 0xff);
      uVar9 = uVar9 - 0x10;
      if (uVar13 < (uint)(iVar12 * 0x10000)) goto LAB_003863e4;
    }
    pbVar18 = pbVar18 + 0x21;
    param_4 = param_4 + 1;
    iVar19 = iVar19 - iVar12;
    iVar12 = uVar13 + iVar12 * -0x10000;
  } while( true );
}
