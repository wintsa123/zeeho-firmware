// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002316f0、FUN_00231910、FUN_00231784，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00231e88
// 地址：0x231e88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00231e88(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float *pfVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  undefined4 uVar24;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s11;
  float extraout_s11_00;
  float fVar25;
  float extraout_s11_01;
  float extraout_s11_02;
  float extraout_s12;
  float extraout_s12_00;
  float fVar26;
  float extraout_s12_01;
  float extraout_s12_02;
  int local_60;
  ushort *local_58;
  ushort *local_54;
  ushort *local_50;

  cVar2 = *(char *)(param_1 + 0xc1);
  if (cVar2 == '\x01') {
    uVar9 = (uint)*(byte *)(param_1 + 0xc0);
    iVar17 = *(int *)(param_1 + 0xc4) + 0xc;
    uVar15 = (uint)*(ushort *)(param_1 + (uVar9 - 1) * 4);
    if (uVar9 != 0) {
      local_58 = (ushort *)(param_1 + uVar9 * 2);
      uVar16 = uVar15;
      local_54 = (ushort *)(param_1 + (uVar9 + 0x3ffffffe) * 4);
      while( true ) {
        uVar19 = (uint)*(byte *)((int)local_58 + 0x7e);
        uVar18 = (uint)*(byte *)((int)local_58 + 0x7f);
        uVar9 = (uint)local_54[3];
        iVar8 = iVar17 + uVar19 * 4;
        if (uVar9 != 0) {
          iVar21 = 0;
          uVar7 = 0;
          iVar20 = ((uVar16 - 1) - uVar19 >> 1) + 1;
          if (uVar16 <= uVar19) {
            iVar20 = 0;
          }
          do {
            if (uVar16 == 0) {
              iVar17 = FUN_002316f0(iVar17,uVar19,uVar16 + uVar19);
            }
            else {
              puVar10 = (undefined4 *)(iVar8 + -4);
              puVar13 = (undefined4 *)(param_2 + iVar21 * 4);
              do {
                puVar11 = puVar13 + 1;
                puVar10 = puVar10 + 1;
                *puVar10 = *puVar13;
                puVar13 = puVar11;
              } while ((undefined4 *)(param_2 + (iVar21 + uVar16) * 4) != puVar11);
              iVar17 = FUN_002316f0(iVar17,uVar19,uVar16 + uVar19);
              if (uVar19 < uVar16) {
                uVar14 = uVar19;
                puVar10 = (undefined4 *)(iVar21 * 4 + param_2);
                do {
                  iVar23 = uVar14 * 4;
                  uVar14 = uVar14 + 2;
                  *puVar10 = *(undefined4 *)(iVar8 + iVar23);
                  puVar10 = puVar10 + 1;
                } while ((int)uVar14 < (int)uVar16);
              }
            }
            if ((int)(1 - uVar19) < (int)uVar16) {
              puVar10 = (undefined4 *)(param_2 + (iVar20 + iVar21 + 0x3fffffff) * 4);
              iVar23 = 1 - uVar19;
              do {
                iVar1 = iVar23 * 4;
                iVar23 = iVar23 + 2;
                puVar10 = puVar10 + 1;
                *puVar10 = *(undefined4 *)(iVar8 + iVar1);
              } while (iVar23 < (int)uVar16);
            }
            uVar7 = uVar7 + 1;
            iVar21 = iVar21 + uVar15;
          } while (uVar9 != uVar7);
        }
        iVar8 = iVar17 + uVar18 * 4;
        if (uVar16 != 0) {
          uVar19 = 0;
          iVar20 = ((uVar9 - 1) - uVar18 >> 1) + 1;
          if (uVar9 <= uVar18) {
            iVar20 = 0;
          }
          do {
            if (uVar9 == 0) {
              iVar17 = FUN_002316f0(iVar17,uVar18,uVar9 + uVar18);
            }
            else {
              puVar10 = (undefined4 *)(iVar8 + -4);
              puVar13 = (undefined4 *)(param_2 + uVar19 * 4);
              do {
                uVar24 = *puVar13;
                puVar13 = puVar13 + uVar15;
                puVar10 = puVar10 + 1;
                *puVar10 = uVar24;
              } while ((undefined4 *)(iVar8 + uVar9 * 4 + -4) != puVar10);
              iVar17 = FUN_002316f0(iVar17,uVar18,uVar9 + uVar18);
              if (uVar18 < uVar9) {
                puVar10 = (undefined4 *)(uVar19 * 4 + param_2);
                uVar7 = uVar18;
                do {
                  iVar21 = uVar7 * 4;
                  uVar7 = uVar7 + 2;
                  *puVar10 = *(undefined4 *)(iVar8 + iVar21);
                  puVar10 = puVar10 + uVar15;
                } while ((int)uVar7 < (int)uVar9);
              }
            }
            if ((int)(1 - uVar18) < (int)uVar9) {
              puVar10 = (undefined4 *)(param_2 + (uVar19 + uVar15 * iVar20) * 4);
              iVar21 = 1 - uVar18;
              do {
                iVar23 = iVar21 * 4;
                iVar21 = iVar21 + 2;
                *puVar10 = *(undefined4 *)(iVar8 + iVar23);
                puVar10 = puVar10 + uVar15;
              } while (iVar21 < (int)uVar9);
            }
            uVar19 = uVar19 + 1;
          } while (uVar16 != uVar19);
        }
        local_58 = (ushort *)((int)local_58 + -2);
        if ((ushort *)param_1 == local_58) break;
        uVar16 = (uint)*local_54;
        local_54 = local_54 + -2;
      }
    }
  }
  else if (cVar2 == '\x02') {
    uVar9 = (uint)*(byte *)(param_1 + 0xc0);
    iVar17 = *(int *)(param_1 + 0xc4) + 0x14;
    uVar15 = (uint)*(ushort *)(param_1 + (uVar9 - 1) * 4);
    if (uVar9 != 0) {
      local_54 = (ushort *)(param_1 + uVar9 * 2);
      uVar16 = uVar15;
      local_50 = (ushort *)(param_1 + (uVar9 + 0x3ffffffe) * 4);
      while( true ) {
        uVar19 = (uint)*(byte *)((int)local_54 + 0x7e);
        uVar18 = (uint)*(byte *)((int)local_54 + 0x7f);
        uVar9 = (uint)local_50[3];
        iVar8 = iVar17 + uVar19 * 4;
        if (uVar9 != 0) {
          iVar21 = 0;
          uVar7 = 0;
          iVar20 = ((uVar16 - 1) - uVar19 >> 1) + 1;
          if (uVar16 <= uVar19) {
            iVar20 = 0;
          }
          do {
            if (uVar16 == 0) {
              iVar17 = FUN_00231910(iVar17,uVar19,uVar16 + uVar19);
            }
            else {
              puVar10 = (undefined4 *)(iVar8 + -4);
              puVar13 = (undefined4 *)(param_2 + iVar21 * 4);
              do {
                puVar11 = puVar13 + 1;
                puVar10 = puVar10 + 1;
                *puVar10 = *puVar13;
                puVar13 = puVar11;
              } while (puVar11 != (undefined4 *)(param_2 + (iVar21 + uVar16) * 4));
              iVar17 = FUN_00231910(iVar17,uVar19,uVar16 + uVar19);
              if (uVar19 < uVar16) {
                uVar14 = uVar19;
                piVar6 = (int *)(iVar21 * 4 + param_2);
                do {
                  iVar23 = uVar14 * 4;
                  uVar14 = uVar14 + 2;
                  *piVar6 = *(int *)(iVar8 + iVar23) * 0x1a030 + 0x10000 >> 0x11;
                  piVar6 = piVar6 + 1;
                } while ((int)uVar14 < (int)uVar16);
              }
            }
            if ((int)(1 - uVar19) < (int)uVar16) {
              piVar6 = (int *)(param_2 + (iVar21 + iVar20 + 0x3fffffff) * 4);
              iVar23 = 1 - uVar19;
              do {
                iVar1 = iVar23 * 4;
                iVar23 = iVar23 + 2;
                piVar6 = piVar6 + 1;
                *piVar6 = *(int *)(iVar8 + iVar1) * 0x13aed + 0x10000 >> 0x11;
              } while (iVar23 < (int)uVar16);
            }
            uVar7 = uVar7 + 1;
            iVar21 = iVar21 + uVar15;
          } while (uVar9 != uVar7);
        }
        iVar8 = iVar17 + uVar18 * 4;
        if (uVar16 != 0) {
          uVar19 = 0;
          iVar20 = ((uVar9 - 1) - uVar18 >> 1) + 1;
          if (uVar9 <= uVar18) {
            iVar20 = 0;
          }
          do {
            if (uVar9 == 0) {
              iVar17 = FUN_00231910(iVar17,uVar18,uVar9 + uVar18);
            }
            else {
              puVar10 = (undefined4 *)(iVar8 + -4);
              puVar13 = (undefined4 *)(param_2 + uVar19 * 4);
              do {
                uVar24 = *puVar13;
                puVar13 = puVar13 + uVar15;
                puVar10 = puVar10 + 1;
                *puVar10 = uVar24;
              } while ((undefined4 *)(iVar8 + uVar9 * 4 + -4) != puVar10);
              iVar17 = FUN_00231910(iVar17,uVar18,uVar9 + uVar18);
              if (uVar18 < uVar9) {
                piVar6 = (int *)(uVar19 * 4 + param_2);
                uVar7 = uVar18;
                do {
                  iVar21 = uVar7 * 4;
                  uVar7 = uVar7 + 2;
                  *piVar6 = *(int *)(iVar8 + iVar21) * 0x1a030 + 0x10000 >> 0x11;
                  piVar6 = piVar6 + uVar15;
                } while ((int)uVar7 < (int)uVar9);
              }
            }
            if ((int)(1 - uVar18) < (int)uVar9) {
              piVar6 = (int *)(param_2 + (uVar15 * iVar20 + uVar19) * 4);
              iVar21 = 1 - uVar18;
              do {
                iVar23 = iVar21 * 4;
                iVar21 = iVar21 + 2;
                *piVar6 = *(int *)(iVar8 + iVar23) * 0x13aed + 0x10000 >> 0x11;
                piVar6 = piVar6 + uVar15;
              } while (iVar21 < (int)uVar9);
            }
            uVar19 = uVar19 + 1;
          } while (uVar16 != uVar19);
        }
        local_54 = (ushort *)((int)local_54 + -2);
        if ((ushort *)param_1 == local_54) break;
        uVar16 = (uint)*local_50;
        local_50 = local_50 + -2;
      }
    }
  }
  else {
    if (cVar2 != '\0') {
      return 0xffffffff;
    }
    uVar9 = (uint)*(byte *)(param_1 + 0xc0);
    iVar17 = *(int *)(param_1 + 200) + 0x14;
    uVar15 = (uint)*(ushort *)(param_1 + (uVar9 - 1) * 4);
    if (uVar9 != 0) {
      local_60 = param_1 + uVar9 * 2;
      pfVar3 = (float *)(*(int *)(param_1 + 200) + 0x18);
      uVar16 = uVar15;
      local_58 = (ushort *)(param_1 + (uVar9 + 0x3ffffffe) * 4);
      while( true ) {
        uVar19 = (uint)*(byte *)(local_60 + 0x7e);
        uVar9 = (uint)*(byte *)(local_60 + 0x7f);
        uVar18 = (uint)local_58[3];
        puVar10 = (undefined4 *)(iVar17 + uVar19 * 4);
        if (uVar18 != 0) {
          iVar20 = 0;
          uVar7 = (uVar16 - 1) - uVar19 >> 1;
          iVar8 = uVar7 + 1;
          if (uVar16 <= uVar19) {
            iVar8 = 0;
          }
          uVar14 = 0;
          do {
            if (uVar16 == 0) {
              FUN_00231784(iVar17,uVar19,uVar16 + uVar19);
              fVar25 = extraout_s11_02;
              fVar26 = extraout_s12_02;
            }
            else {
              puVar13 = (undefined4 *)(param_2 + iVar20 * 4);
              puVar11 = puVar10;
              do {
                puVar4 = puVar13 + 1;
                *puVar11 = *puVar13;
                puVar13 = puVar4;
                puVar11 = puVar11 + 1;
              } while ((undefined4 *)(param_2 + (iVar20 + uVar16) * 4) != puVar4);
              FUN_00231784(iVar17,uVar19,uVar16 + uVar19);
              fVar25 = extraout_s11;
              fVar26 = extraout_s12;
              if (uVar19 < uVar16) {
                pfVar22 = (float *)(iVar20 * 4 + param_2);
                pfVar5 = (float *)(puVar10 + uVar19);
                do {
                  *pfVar22 = *pfVar5 * extraout_s10 * extraout_s12;
                  pfVar22 = pfVar22 + 1;
                  pfVar5 = pfVar5 + 2;
                } while ((float *)(param_2 + 4 + (iVar20 + uVar7) * 4) != pfVar22);
              }
            }
            if ((int)(1 - uVar19) < (int)uVar16) {
              pfVar22 = (float *)(param_2 + (iVar8 + iVar20) * 4);
              pfVar5 = pfVar3;
              do {
                *pfVar22 = *pfVar5 * fVar25 * fVar26;
                pfVar22 = pfVar22 + 1;
                pfVar5 = pfVar5 + 2;
              } while ((float *)(param_2 + 4 +
                                (((uVar19 - 1) + (uVar16 - 1) >> 1) + iVar8 + iVar20) * 4) !=
                       pfVar22);
            }
            uVar14 = uVar14 + 1;
            iVar20 = iVar20 + uVar15;
          } while (uVar18 != uVar14);
        }
        puVar10 = (undefined4 *)(iVar17 + uVar9 * 4);
        if (uVar16 != 0) {
          uVar19 = (uVar18 - 1) - uVar9;
          iVar8 = (uVar19 >> 1) + 1;
          if (uVar18 <= uVar9) {
            iVar8 = 0;
          }
          uVar7 = 0;
          do {
            puVar11 = (undefined4 *)(param_2 + uVar7 * 4);
            puVar13 = puVar10;
            if (uVar18 == 0) {
              FUN_00231784(iVar17,uVar9,uVar18 + uVar9);
              fVar25 = extraout_s11_01;
              fVar26 = extraout_s12_01;
            }
            else {
              do {
                puVar4 = puVar13 + 1;
                *puVar13 = *puVar11;
                puVar11 = puVar11 + uVar15;
                puVar13 = puVar4;
              } while (puVar10 + uVar18 != puVar4);
              FUN_00231784(iVar17,uVar9,uVar18 + uVar9);
              fVar25 = extraout_s11_00;
              fVar26 = extraout_s12_00;
              if (uVar9 < uVar18) {
                pfVar22 = (float *)(uVar7 * 4 + param_2);
                pfVar5 = (float *)(puVar10 + uVar9);
                do {
                  pfVar12 = pfVar5 + 2;
                  *pfVar22 = *pfVar5 * extraout_s10_00 * extraout_s12_00;
                  pfVar22 = pfVar22 + uVar15;
                  pfVar5 = pfVar12;
                } while ((float *)(puVar10 + (uVar19 & 0xfffffffe) + uVar9 + 2) != pfVar12);
              }
            }
            if ((int)(1 - uVar9) < (int)uVar18) {
              pfVar22 = (float *)(param_2 + (uVar15 * iVar8 + uVar7) * 4);
              pfVar5 = pfVar3;
              do {
                pfVar12 = pfVar5 + 2;
                *pfVar22 = *pfVar5 * fVar25 * fVar26;
                pfVar22 = pfVar22 + uVar15;
                pfVar5 = pfVar12;
              } while ((float *)(puVar10 +
                                ((uVar9 - 1) + (uVar18 - 1) & 0xfffffffe) + (1 - uVar9) + 2) !=
                       pfVar12);
            }
            uVar7 = uVar7 + 1;
          } while (uVar16 != uVar7);
        }
        local_60 = local_60 + -2;
        if (param_1 == local_60) break;
        uVar16 = (uint)*local_58;
        local_58 = local_58 + -2;
      }
    }
  }
  return 0;
}
