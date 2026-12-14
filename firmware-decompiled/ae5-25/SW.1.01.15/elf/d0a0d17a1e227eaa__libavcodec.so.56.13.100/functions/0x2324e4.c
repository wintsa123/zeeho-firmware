// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00231d14、FUN_00231bb8、FUN_00231a74，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002324e4
// 地址：0x2324e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002324e4(int param_1,int param_2)

{
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  float fVar21;
  float extraout_s10;
  float extraout_s10_00;
  float fVar22;
  float extraout_s11;
  float extraout_s11_00;
  float fVar23;
  int local_5c;
  int local_58;

  cVar1 = *(char *)(param_1 + 0xc1);
  local_58 = param_1;
  if (cVar1 == '\x01') {
    iVar7 = *(int *)(param_1 + 0xc4) + 0xc;
    uVar8 = (uint)*(ushort *)(param_1 + (*(byte *)(param_1 + 0xc0) - 1) * 4);
    if (*(byte *)(param_1 + 0xc0) != 0) {
      local_5c = 0;
      do {
        uVar17 = (uint)*(byte *)(local_58 + 0x80);
        uVar16 = (uint)*(byte *)(local_58 + 0x81);
        uVar14 = (uint)*(ushort *)(param_1 + 2 + local_5c * 4);
        uVar15 = (uint)*(ushort *)(param_1 + local_5c * 4);
        iVar13 = iVar7 + uVar17 * 4;
        if (uVar14 != 0) {
          iVar19 = 0;
          uVar11 = 0;
          iVar18 = ((uVar15 - 1) - uVar17 >> 1) + 1;
          if (uVar15 <= uVar17) {
            iVar18 = 0;
          }
          do {
            if (uVar17 < uVar15) {
              puVar12 = (undefined4 *)(param_2 + iVar19 * 4);
              uVar20 = uVar17;
              do {
                *(undefined4 *)(iVar13 + uVar20 * 4) = *puVar12;
                uVar20 = uVar20 + 2;
                puVar12 = puVar12 + 1;
              } while ((int)uVar20 < (int)uVar15);
            }
            if ((int)(1 - uVar17) < (int)uVar15) {
              puVar12 = (undefined4 *)(param_2 + (iVar19 + iVar18 + 0x3fffffff) * 4);
              iVar9 = 1 - uVar17;
              do {
                puVar12 = puVar12 + 1;
                *(undefined4 *)(iVar13 + iVar9 * 4) = *puVar12;
                iVar9 = iVar9 + 2;
              } while (iVar9 < (int)uVar15);
            }
            if ((uVar15 == 1) || (FUN_00231d14(iVar7,uVar17), uVar15 != 0)) {
              puVar12 = (undefined4 *)(iVar13 + -4);
              iVar9 = 0;
              puVar6 = (undefined4 *)(param_2 + iVar19 * 4);
              do {
                puVar12 = puVar12 + 1;
                iVar9 = iVar9 + 1;
                *puVar6 = *puVar12;
                puVar6 = puVar6 + 1;
              } while (iVar9 < (int)uVar15);
            }
            uVar11 = uVar11 + 1;
            iVar19 = iVar19 + uVar8;
          } while (uVar14 != uVar11);
        }
        iVar13 = iVar7 + uVar16 * 4;
        if (uVar15 != 0) {
          uVar17 = 0;
          iVar18 = ((uVar14 - 1) - uVar16 >> 1) + 1;
          if (uVar14 <= uVar16) {
            iVar18 = 0;
          }
          do {
            if (uVar16 < uVar14) {
              puVar12 = (undefined4 *)(param_2 + uVar17 * 4);
              uVar11 = uVar16;
              do {
                *(undefined4 *)(iVar13 + uVar11 * 4) = *puVar12;
                uVar11 = uVar11 + 2;
                puVar12 = puVar12 + uVar8;
              } while ((int)uVar11 < (int)uVar14);
            }
            if ((int)(1 - uVar16) < (int)uVar14) {
              puVar12 = (undefined4 *)(param_2 + (uVar17 + uVar8 * iVar18) * 4);
              iVar19 = 1 - uVar16;
              do {
                *(undefined4 *)(iVar13 + iVar19 * 4) = *puVar12;
                iVar19 = iVar19 + 2;
                puVar12 = puVar12 + uVar8;
              } while (iVar19 < (int)uVar14);
            }
            if ((uVar14 == 1) || (FUN_00231d14(iVar7,uVar16,uVar14 + uVar16), uVar14 != 0)) {
              puVar12 = (undefined4 *)(iVar13 + -4);
              puVar6 = (undefined4 *)(param_2 + uVar17 * 4);
              iVar19 = 0;
              do {
                puVar12 = puVar12 + 1;
                iVar19 = iVar19 + 1;
                *puVar6 = *puVar12;
                puVar6 = puVar6 + uVar8;
              } while (iVar19 < (int)uVar14);
            }
            uVar17 = uVar17 + 1;
          } while (uVar15 != uVar17);
        }
        local_5c = local_5c + 1;
        local_58 = local_58 + 2;
      } while (local_5c < (int)(uint)*(byte *)(param_1 + 0xc0));
    }
  }
  else if (cVar1 == '\x02') {
    iVar7 = *(int *)(param_1 + 0xc4) + 0x14;
    uVar8 = (uint)*(ushort *)(param_1 + (*(byte *)(param_1 + 0xc0) - 1) * 4);
    if (*(byte *)(param_1 + 0xc0) != 0) {
      local_5c = 0;
      do {
        uVar17 = (uint)*(byte *)(local_58 + 0x80);
        uVar16 = (uint)*(byte *)(local_58 + 0x81);
        uVar14 = (uint)*(ushort *)(param_1 + 2 + local_5c * 4);
        uVar15 = (uint)*(ushort *)(param_1 + local_5c * 4);
        iVar13 = iVar7 + uVar17 * 4;
        if (uVar14 != 0) {
          iVar19 = 0;
          uVar11 = 0;
          iVar18 = ((uVar15 - 1) - uVar17 >> 1) + 1;
          if (uVar15 <= uVar17) {
            iVar18 = 0;
          }
          do {
            if (uVar17 < uVar15) {
              uVar20 = uVar17;
              piVar5 = (int *)(param_2 + iVar19 * 4);
              do {
                *(int *)(iVar13 + uVar20 * 4) = *piVar5 * 0x13aed + 0x8000 >> 0x10;
                uVar20 = uVar20 + 2;
                piVar5 = piVar5 + 1;
              } while ((int)uVar20 < (int)uVar15);
            }
            if ((int)(1 - uVar17) < (int)uVar15) {
              piVar5 = (int *)(param_2 + (iVar19 + iVar18 + 0x3fffffff) * 4);
              iVar9 = 1 - uVar17;
              do {
                piVar5 = piVar5 + 1;
                *(int *)(iVar13 + iVar9 * 4) = *piVar5 * 0x1a030 + 0x8000 >> 0x10;
                iVar9 = iVar9 + 2;
              } while (iVar9 < (int)uVar15);
            }
            if ((uVar15 == 1) || (FUN_00231bb8(iVar7,uVar17), uVar15 != 0)) {
              puVar12 = (undefined4 *)(iVar13 + -4);
              iVar9 = 0;
              puVar6 = (undefined4 *)(param_2 + iVar19 * 4);
              do {
                puVar12 = puVar12 + 1;
                iVar9 = iVar9 + 1;
                *puVar6 = *puVar12;
                puVar6 = puVar6 + 1;
              } while (iVar9 < (int)uVar15);
            }
            uVar11 = uVar11 + 1;
            iVar19 = iVar19 + uVar8;
          } while (uVar14 != uVar11);
        }
        iVar13 = iVar7 + uVar16 * 4;
        if (uVar15 != 0) {
          uVar17 = 0;
          iVar18 = ((uVar14 - 1) - uVar16 >> 1) + 1;
          if (uVar14 <= uVar16) {
            iVar18 = 0;
          }
          do {
            if (uVar16 < uVar14) {
              piVar5 = (int *)(param_2 + uVar17 * 4);
              uVar11 = uVar16;
              do {
                iVar19 = *piVar5;
                piVar5 = piVar5 + uVar8;
                *(int *)(iVar13 + uVar11 * 4) = iVar19 * 0x13aed + 0x8000 >> 0x10;
                uVar11 = uVar11 + 2;
              } while ((int)uVar11 < (int)uVar14);
            }
            if ((int)(1 - uVar16) < (int)uVar14) {
              piVar5 = (int *)(param_2 + (uVar8 * iVar18 + uVar17) * 4);
              iVar19 = 1 - uVar16;
              do {
                iVar9 = *piVar5;
                piVar5 = piVar5 + uVar8;
                *(int *)(iVar13 + iVar19 * 4) = iVar9 * 0x1a030 + 0x8000 >> 0x10;
                iVar19 = iVar19 + 2;
              } while (iVar19 < (int)uVar14);
            }
            if ((uVar14 == 1) || (FUN_00231bb8(iVar7,uVar16), uVar14 != 0)) {
              puVar12 = (undefined4 *)(iVar13 + -4);
              puVar6 = (undefined4 *)(param_2 + uVar17 * 4);
              iVar19 = 0;
              do {
                puVar12 = puVar12 + 1;
                iVar19 = iVar19 + 1;
                *puVar6 = *puVar12;
                puVar6 = puVar6 + uVar8;
              } while (iVar19 < (int)uVar14);
            }
            uVar17 = uVar17 + 1;
          } while (uVar15 != uVar17);
        }
        local_5c = local_5c + 1;
        local_58 = local_58 + 2;
      } while (local_5c < (int)(uint)*(byte *)(param_1 + 0xc0));
    }
  }
  else {
    if (cVar1 != '\0') {
      return 0xffffffff;
    }
    iVar7 = *(int *)(param_1 + 200);
    iVar13 = iVar7 + 0x14;
    uVar8 = (uint)*(ushort *)(param_1 + (*(byte *)(param_1 + 0xc0) - 1) * 4);
    if (*(byte *)(param_1 + 0xc0) != 0) {
      fVar21 = 1.2301741;
      fVar22 = 1.6257324;
      local_5c = 0;
      do {
        uVar17 = (uint)*(byte *)(local_58 + 0x80);
        uVar16 = (uint)*(byte *)(local_58 + 0x81);
        uVar14 = (uint)*(ushort *)(param_1 + 2 + local_5c * 4);
        uVar15 = (uint)*(ushort *)(param_1 + local_5c * 4);
        puVar12 = (undefined4 *)(iVar13 + uVar17 * 4);
        if (uVar14 != 0) {
          iVar18 = 0;
          uVar11 = (uVar15 - 1) - uVar17 >> 1;
          iVar19 = uVar11 + 1;
          if (uVar15 <= uVar17) {
            iVar19 = 0;
          }
          uVar20 = 0;
          do {
            if (uVar17 < uVar15) {
              pfVar2 = (float *)(param_2 + iVar18 * 4);
              pfVar3 = (float *)(puVar12 + uVar17);
              do {
                fVar23 = *pfVar2;
                pfVar2 = pfVar2 + 1;
                *pfVar3 = fVar23 * fVar21;
                pfVar3 = pfVar3 + 2;
              } while ((float *)(param_2 + 4 + (uVar11 + iVar18) * 4) != pfVar2);
            }
            if ((int)(1 - uVar17) < (int)uVar15) {
              pfVar2 = (float *)(param_2 + (iVar18 + iVar19) * 4);
              pfVar3 = (float *)(iVar7 + 0x18);
              do {
                fVar23 = *pfVar2;
                pfVar2 = pfVar2 + 1;
                *pfVar3 = fVar23 * fVar22;
                pfVar3 = pfVar3 + 2;
              } while ((float *)(param_2 + 4 +
                                (((uVar17 - 1) + (uVar15 - 1) >> 1) + iVar19 + iVar18) * 4) !=
                       pfVar2);
            }
            if ((uVar15 == 1) ||
               (FUN_00231a74(iVar13,uVar17), fVar21 = extraout_s10, fVar22 = extraout_s11,
               uVar15 != 0)) {
              iVar9 = 0;
              puVar6 = (undefined4 *)(param_2 + iVar18 * 4);
              puVar4 = puVar12;
              do {
                iVar9 = iVar9 + 1;
                *puVar6 = *puVar4;
                puVar6 = puVar6 + 1;
                puVar4 = puVar4 + 1;
              } while (iVar9 < (int)uVar15);
            }
            uVar20 = uVar20 + 1;
            iVar18 = iVar18 + uVar8;
          } while (uVar14 != uVar20);
        }
        puVar12 = (undefined4 *)(iVar13 + uVar16 * 4);
        if (uVar15 != 0) {
          uVar17 = (uVar14 - 1) - uVar16;
          iVar18 = (uVar17 >> 1) + 1;
          if (uVar14 <= uVar16) {
            iVar18 = 0;
          }
          uVar11 = 0;
          do {
            if (uVar16 < uVar14) {
              pfVar2 = (float *)(param_2 + uVar11 * 4);
              pfVar3 = (float *)(puVar12 + uVar16);
              do {
                fVar23 = *pfVar2;
                pfVar2 = pfVar2 + uVar8;
                pfVar10 = pfVar3 + 2;
                *pfVar3 = fVar23 * fVar21;
                pfVar3 = pfVar10;
              } while ((float *)(puVar12 + (uVar17 & 0xfffffffe) + uVar16 + 2) != pfVar10);
            }
            if ((int)(1 - uVar16) < (int)uVar14) {
              pfVar2 = (float *)(param_2 + (uVar11 + uVar8 * iVar18) * 4);
              pfVar3 = (float *)(iVar7 + 0x18);
              do {
                fVar23 = *pfVar2;
                pfVar2 = pfVar2 + uVar8;
                pfVar10 = pfVar3 + 2;
                *pfVar3 = fVar23 * fVar22;
                pfVar3 = pfVar10;
              } while ((float *)(puVar12 +
                                ((uVar16 - 1) + (uVar14 - 1) & 0xfffffffe) + (1 - uVar16) + 2) !=
                       pfVar10);
            }
            if ((uVar14 == 1) ||
               (FUN_00231a74(iVar13,uVar16), fVar21 = extraout_s10_00, fVar22 = extraout_s11_00,
               uVar14 != 0)) {
              puVar4 = (undefined4 *)(param_2 + uVar11 * 4);
              iVar19 = 0;
              puVar6 = puVar12;
              do {
                iVar19 = iVar19 + 1;
                *puVar4 = *puVar6;
                puVar4 = puVar4 + uVar8;
                puVar6 = puVar6 + 1;
              } while (iVar19 < (int)uVar14);
            }
            uVar11 = uVar11 + 1;
          } while (uVar15 != uVar11);
        }
        local_5c = local_5c + 1;
        local_58 = local_58 + 2;
      } while (local_5c < (int)(uint)*(byte *)(param_1 + 0xc0));
    }
  }
  return 0;
}
