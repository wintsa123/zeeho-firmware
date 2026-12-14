// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "Invalid partitions "，并访问全局量 DAT_0058074c，根据条件分支处理，包含循环遍历。
// 名称：FUN_003869d8
// 地址：0x3869d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003869d8(int *param_1,short *param_2,int param_3,int param_4,byte *param_5,short *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  short sVar17;
  byte *pbVar18;

  param_4 = param_4 + 1;
  pbVar18 = (byte *)(param_3 + param_4 * 0x21);
  iVar11 = *param_1;
  uVar6 = param_1[1];
  puVar7 = (ushort *)param_1[2];
  puVar16 = (ushort *)param_1[3];
  uVar5 = param_1[4];
  do {
    uVar4 = (uint)(byte)(&DAT_0058074c)[iVar11];
    uVar6 = uVar6 + uVar4;
    iVar14 = iVar11 << uVar4;
    uVar5 = uVar5 << uVar4;
    uVar4 = ~uVar6 >> 0x1f;
    if (puVar16 <= puVar7) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      uVar4 = uVar6 & 0xff;
      uVar6 = uVar6 - 0x10;
      uVar5 = uVar5 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar4;
      puVar7 = puVar7 + 1;
    }
    iVar11 = ((int)((uint)param_5[1] * (iVar14 + -1)) >> 8) + 1;
    if (uVar5 < (uint)(iVar11 * 0x10000)) {
      iVar14 = iVar11;
      if (param_4 == 0x10) goto LAB_00386b46;
      param_5 = pbVar18;
    }
    else {
      iVar14 = iVar14 - iVar11;
      uVar4 = (uint)(byte)(&DAT_0058074c)[iVar14];
      bVar1 = puVar7 < puVar16;
      uVar6 = uVar6 + uVar4;
      iVar14 = iVar14 << uVar4;
      uVar4 = uVar5 + iVar11 * -0x10000 << uVar4;
      puVar9 = puVar7;
      if (-1 < (int)uVar6 && bVar1) {
        puVar9 = puVar7 + 1;
        bVar1 = puVar9 < puVar16;
        uVar5 = uVar6 & 0xff;
        uVar6 = uVar6 - 0x10;
        uVar4 = uVar4 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar5;
      }
      iVar11 = ((int)((uint)param_5[2] * (iVar14 + -1)) >> 8) + 1;
      if (uVar4 < (uint)(iVar11 * 0x10000)) {
        param_5 = pbVar18 + 0xb;
        sVar17 = 1;
      }
      else {
        iVar14 = iVar14 - iVar11;
        uVar5 = (uint)(byte)(&DAT_0058074c)[iVar14];
        uVar6 = uVar6 + uVar5;
        iVar14 = iVar14 << uVar5;
        if ((int)uVar6 < 0) {
          bVar2 = false;
        }
        else {
          bVar2 = bVar1;
        }
        uVar5 = uVar4 + iVar11 * -0x10000 << uVar5;
        puVar7 = puVar9;
        if (bVar2) {
          puVar7 = puVar9 + 1;
          bVar1 = puVar7 < puVar16;
          uVar4 = uVar6 & 0xff;
          uVar6 = uVar6 - 0x10;
          uVar5 = uVar5 | ((*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8)) << uVar4;
        }
        iVar11 = (int)((uint)param_5[3] * (iVar14 + -1)) >> 8;
        iVar13 = iVar11 + 1;
        if (uVar5 < (uint)(iVar13 * 0x10000)) {
          uVar12 = (uint)(byte)(&DAT_0058074d)[iVar11];
          uVar6 = uVar6 + uVar12;
          if ((int)uVar6 < 0) {
            bVar2 = false;
          }
          else {
            bVar2 = bVar1;
          }
          uVar4 = uVar5 << uVar12;
          puVar8 = puVar7;
          if (bVar2) {
            puVar8 = puVar7 + 1;
            bVar1 = puVar8 < puVar16;
            uVar5 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            uVar4 = uVar4 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar5;
          }
          iVar11 = ((int)((uint)param_5[4] * ((iVar13 << uVar12) + -1)) >> 8) + 1;
          if ((uint)(iVar11 * 0x10000) <= uVar4) {
            iVar14 = (iVar13 << uVar12) - iVar11;
            uVar5 = (uint)(byte)(&DAT_0058074c)[iVar14];
            uVar6 = uVar6 + uVar5;
            iVar14 = iVar14 << uVar5;
            if ((int)uVar6 < 0) {
              bVar2 = false;
            }
            else {
              bVar2 = bVar1;
            }
            uVar4 = uVar4 + iVar11 * -0x10000 << uVar5;
            puVar9 = puVar8;
            if (bVar2) {
              puVar9 = puVar8 + 1;
              bVar1 = puVar9 < puVar16;
              uVar5 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar4 = uVar4 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar5;
            }
            iVar11 = ((int)((uint)param_5[5] * (iVar14 + -1)) >> 8) + 1;
            bVar2 = (uint)(iVar11 * 0x10000) <= uVar4;
            if (bVar2) {
              uVar4 = uVar4 + iVar11 * -0x10000;
              iVar11 = iVar14 - iVar11;
            }
            param_5 = pbVar18 + 0x16;
            sVar17 = bVar2 + 3;
            goto LAB_00386ab2;
          }
          sVar17 = 2;
        }
        else {
          iVar14 = iVar14 - iVar13;
          uVar4 = (uint)(byte)(&DAT_0058074c)[iVar14];
          uVar6 = uVar6 + uVar4;
          iVar14 = iVar14 << uVar4;
          if ((int)uVar6 < 0) {
            bVar2 = false;
          }
          else {
            bVar2 = bVar1;
          }
          uVar4 = uVar5 + iVar13 * -0x10000 << uVar4;
          puVar9 = puVar7;
          if (bVar2) {
            puVar9 = puVar7 + 1;
            bVar1 = puVar9 < puVar16;
            uVar5 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            uVar4 = uVar4 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar5;
          }
          iVar11 = (int)((uint)param_5[6] * (iVar14 + -1)) >> 8;
          iVar13 = iVar11 + 1;
          if (uVar4 < (uint)(iVar13 * 0x10000)) {
            uVar5 = (uint)(byte)(&DAT_0058074d)[iVar11];
            uVar6 = uVar6 + uVar5;
            if ((int)uVar6 < 0) {
              bVar2 = false;
            }
            else {
              bVar2 = bVar1;
            }
            uVar4 = uVar4 << uVar5;
            puVar7 = puVar9;
            if (bVar2) {
              puVar7 = puVar9 + 1;
              bVar1 = puVar7 < puVar16;
              uVar12 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar4 = uVar4 | ((*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8)) << uVar12;
            }
            iVar11 = (int)((uint)param_5[7] * ((iVar13 << uVar5) + -1)) >> 8;
            iVar14 = iVar11 + 1;
            if (uVar4 < (uint)(iVar14 * 0x10000)) {
              uVar5 = (uint)(byte)(&DAT_0058074d)[iVar11];
              uVar6 = uVar6 + uVar5;
              uVar4 = uVar4 << uVar5;
              if ((int)uVar6 < 0) {
                bVar2 = false;
              }
              else {
                bVar2 = bVar1;
              }
              puVar8 = puVar7;
              if (bVar2) {
                puVar8 = puVar7 + 1;
                bVar1 = puVar8 < puVar16;
                uVar12 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar4 = uVar4 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar12;
              }
              iVar11 = (((iVar14 << uVar5) + -1) * 0x9f >> 8) + 1;
              bVar2 = (uint)(iVar11 * 0x10000) <= uVar4;
              if (bVar2) {
                uVar4 = uVar4 + iVar11 * -0x10000;
                iVar11 = (iVar14 << uVar5) - iVar11;
              }
              sVar17 = bVar2 + 5;
            }
            else {
              iVar11 = (iVar13 << uVar5) - iVar14;
              uVar5 = (uint)(byte)(&DAT_0058074c)[iVar11];
              uVar6 = uVar6 + uVar5;
              iVar11 = iVar11 << uVar5;
              if ((int)uVar6 < 0) {
                bVar2 = false;
              }
              else {
                bVar2 = bVar1;
              }
              uVar5 = uVar4 + iVar14 * -0x10000 << uVar5;
              puVar9 = puVar7;
              if (bVar2) {
                puVar9 = puVar7 + 1;
                bVar1 = puVar9 < puVar16;
                uVar4 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar5 = uVar5 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar4;
              }
              iVar14 = ((iVar11 + -1) * 0xa5 >> 8) + 1;
              bVar2 = (uint)(iVar14 * 0x10000) <= uVar5;
              if (bVar2) {
                uVar5 = uVar5 + iVar14 * -0x10000;
                iVar14 = iVar11 - iVar14;
              }
              uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
              uVar6 = uVar6 + uVar12;
              uVar4 = uVar5 << uVar12;
              if ((int)uVar6 < 0) {
                bVar3 = false;
              }
              else {
                bVar3 = bVar1;
              }
              puVar8 = puVar9;
              if (bVar3) {
                puVar8 = puVar9 + 1;
                bVar1 = puVar8 < puVar16;
                uVar5 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar4 = uVar4 | ((*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8)) << uVar5;
              }
              iVar11 = (((iVar14 << uVar12) + -1) * 0x91 >> 8) + 1;
              bVar3 = (uint)(iVar11 * 0x10000) <= uVar4;
              if (bVar3) {
                uVar4 = uVar4 + iVar11 * -0x10000;
                iVar11 = (iVar14 << uVar12) - iVar11;
              }
              sVar17 = (ushort)bVar2 * 2 + 7 + (ushort)bVar3;
            }
          }
          else {
            iVar14 = iVar14 - iVar13;
            uVar5 = (uint)(byte)(&DAT_0058074c)[iVar14];
            iVar14 = iVar14 << uVar5;
            uVar6 = uVar6 + uVar5;
            uVar5 = uVar4 + iVar13 * -0x10000 << uVar5;
            if ((int)uVar6 < 0) {
              bVar2 = false;
            }
            else {
              bVar2 = bVar1;
            }
            puVar7 = puVar9;
            if (bVar2) {
              puVar7 = puVar9 + 1;
              bVar1 = puVar7 < puVar16;
              uVar4 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar5 = uVar5 | ((*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8)) << uVar4;
            }
            iVar13 = ((int)((uint)param_5[8] * (iVar14 + -1)) >> 8) + 1;
            bVar2 = (uint)(iVar13 * 0x10000) <= uVar5;
            if (bVar2) {
              uVar5 = uVar5 + iVar13 * -0x10000;
              iVar13 = iVar14 - iVar13;
            }
            uVar12 = (uint)bVar2;
            uVar15 = (uint)(byte)(&DAT_0058074c)[iVar13];
            uVar6 = uVar6 + uVar15;
            if ((int)uVar6 < 0) {
              bVar1 = false;
            }
            uVar4 = uVar5 << uVar15;
            puVar9 = puVar7;
            if (bVar1) {
              puVar9 = puVar7 + 1;
              uVar5 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar4 = uVar4 | ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) << uVar5;
            }
            iVar11 = ((int)((uint)param_5[uVar12 + 9] * ((iVar13 << uVar15) + -1)) >> 8) + 1;
            bVar1 = (uint)(iVar11 * 0x10000) <= uVar4;
            if (bVar1) {
              uVar4 = uVar4 + iVar11 * -0x10000;
              iVar11 = (iVar13 << uVar15) - iVar11;
            }
            iVar14 = (uint)bVar1 + uVar12 * 2;
            sVar17 = 0;
            pbVar10 = (byte *)(&DAT_005bd420)[iVar14];
            uVar5 = (uint)*pbVar10;
            do {
              uVar12 = (uint)(byte)(&DAT_0058074c)[iVar11];
              iVar13 = iVar11 << uVar12;
              uVar6 = uVar6 + uVar12;
              uVar12 = uVar4 << uVar12;
              bVar1 = puVar9 < puVar16;
              puVar8 = puVar9;
              if (-1 < (int)uVar6 && bVar1) {
                puVar8 = puVar9 + 1;
                bVar1 = puVar8 < puVar16;
                uVar4 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar12 = uVar12 | ((*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8)) << uVar4;
              }
              iVar11 = ((int)(uVar5 * (iVar13 + -1)) >> 8) + 1;
              uVar15 = iVar11 * 0x10000;
              uVar4 = uVar12;
              if (uVar15 <= uVar12) {
                uVar4 = uVar12 + iVar11 * -0x10000;
              }
              pbVar10 = pbVar10 + 1;
              uVar5 = (uint)*pbVar10;
              if (uVar15 <= uVar12) {
                iVar11 = iVar13 - iVar11;
              }
              sVar17 = sVar17 * 2 + (ushort)(uVar15 <= uVar12);
              puVar9 = puVar8;
            } while (uVar5 != 0);
            sVar17 = (short)(8 << iVar14) + 3 + sVar17;
          }
        }
        param_5 = pbVar18 + 0x16;
        puVar9 = puVar8;
      }
LAB_00386ab2:
      uVar12 = (uint)(byte)(&DAT_0058074c)[iVar11];
      uVar6 = uVar6 + uVar12;
      if ((int)uVar6 < 0) {
        bVar1 = false;
      }
      uVar5 = uVar4 << uVar12;
      puVar8 = puVar9;
      if (bVar1) {
        puVar8 = puVar9 + 1;
        uVar4 = uVar6 & 0xff;
        uVar6 = uVar6 - 0x10;
        uVar5 = uVar5 | ((*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8)) << uVar4;
      }
      iVar13 = (((iVar11 << uVar12) + -1) * 0x80 >> 8) + 1;
      iVar14 = iVar13;
      if ((uint)(iVar13 * 0x10000) <= uVar5) {
        sVar17 = -sVar17;
        iVar14 = (iVar11 << uVar12) - iVar13;
        uVar5 = uVar5 + iVar13 * -0x10000;
      }
      puVar7 = puVar8;
      if (param_4 == 1) {
        *param_2 = *param_6 * sVar17;
      }
      else {
        param_2[(byte)"Invalid partitions\n"[param_4 + 0x13]] = param_6[1] * sVar17;
        if (0xf < param_4) {
LAB_00386b46:
          *param_1 = iVar14;
          param_1[1] = uVar6;
          param_1[2] = (int)puVar7;
          param_1[3] = (int)puVar16;
          param_1[4] = uVar5;
          return param_4;
        }
      }
      uVar4 = (uint)(byte)(&DAT_0058074c)[iVar14];
      uVar6 = uVar6 + uVar4;
      iVar11 = iVar14 << uVar4;
      uVar5 = uVar5 << uVar4;
      uVar4 = ~uVar6 >> 0x1f;
      if (puVar16 <= puVar8) {
        uVar4 = 0;
      }
      if (uVar4 != 0) {
        puVar7 = puVar8 + 1;
        uVar4 = uVar6 & 0xff;
        uVar6 = uVar6 - 0x10;
        uVar5 = uVar5 | ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) << uVar4;
      }
      iVar14 = ((int)((uint)*param_5 * (iVar11 + -1)) >> 8) + 1;
      if (uVar5 < (uint)(iVar14 * 0x10000)) goto LAB_00386b46;
      iVar11 = iVar11 - iVar14;
      uVar5 = uVar5 + iVar14 * -0x10000;
    }
    param_4 = param_4 + 1;
    pbVar18 = pbVar18 + 0x21;
  } while( true );
}
