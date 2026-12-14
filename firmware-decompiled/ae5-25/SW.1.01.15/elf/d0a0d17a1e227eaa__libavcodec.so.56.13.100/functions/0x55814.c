// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SQRT、ABS，操作全局量 LAB_00055868、LAB_00055896，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055814
// 地址：0x55814
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00055814(float param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  char cVar11;
  float *pfVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  byte *pbVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int local_48c;
  int local_488;
  char *local_47c;
  int local_474;
  int local_468;
  int local_450;
  float local_448 [128];
  float local_248 [129];

  if ((*(int *)(param_3 + 4) == 0) || (iVar7 = *(int *)(param_3 + 0xf8), iVar7 < 1)) {
    return;
  }
  local_450 = 0;
  local_468 = 0;
  iVar3 = *(int *)(param_3 + 0xf4);
  pfVar5 = (float *)(param_2 + 0x6c0);
  pfVar6 = (float *)(param_2 + 0x8c0);
LAB_00055868:
  if (0 < iVar3) {
    iVar15 = 0;
    uVar8 = (uint)*(byte *)(param_3 + local_450 + 0xb4);
    iVar7 = *(int *)(param_3 + 0xf0);
    local_474 = param_3 + local_450 * 0x40;
    local_47c = (char *)(param_3 + local_450 * 0x10 + 0x14c4);
LAB_00055896:
    if ((*local_47c == '\0') && (local_47c[0xcbe0] == '\0')) {
      if (uVar8 != 0) {
        fVar23 = 0.0;
        local_48c = local_450 * 0x10 + iVar15;
        local_488 = 0;
        pfVar12 = (float *)(param_3 + local_468 * 4 + 0xe140);
        piVar13 = (int *)(local_474 + 0xd8e4);
        piVar14 = (int *)(local_474 + 0xd04);
        fVar22 = fVar23;
        do {
          pbVar16 = (byte *)(iVar7 + iVar15);
          iVar3 = *(int *)(param_2 + 0x104) * 0xa04;
          iVar19 = *(int *)(param_2 + 0xd8) + iVar3;
          iVar3 = *(int *)(param_2 + 0xd8) + iVar3 + 0xa04;
          fVar24 = *(float *)(iVar19 + local_48c * 0x14 + 8);
          fVar25 = *(float *)(local_48c * 0x14 + iVar3 + 8);
          fVar20 = fVar25;
          if (fVar24 <= fVar25) {
            fVar20 = fVar24;
            fVar24 = fVar25;
          }
          if (*(char *)(iVar7 + iVar15) == '\0') {
LAB_00055bae:
            bVar2 = 0;
          }
          else {
            pfVar9 = pfVar12 + -0x32f8;
            iVar7 = 0;
            pfVar4 = pfVar12;
            pfVar10 = pfVar9;
            pfVar17 = local_448;
            pfVar18 = local_248;
            do {
              fVar25 = *pfVar4;
              pfVar4 = pfVar4 + 1;
              iVar7 = iVar7 + 1;
              fVar21 = *pfVar10;
              pfVar10 = pfVar10 + 1;
              fVar21 = (fVar21 + fVar25) * 0.5;
              *pfVar17 = fVar21;
              pfVar17 = pfVar17 + 1;
              *pfVar18 = fVar21 - fVar25;
              pfVar18 = pfVar18 + 1;
              uVar8 = (uint)*pbVar16;
            } while (iVar7 < (int)uVar8);
            if (uVar8 == 0) goto LAB_00055bae;
            pfVar10 = pfVar9 + uVar8;
            pfVar4 = (float *)(param_2 + 0x2c0);
            do {
              fVar25 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              *pfVar4 = SQRT(ABS(fVar25) * SQRT(ABS(fVar25)));
              pfVar4 = pfVar4 + 1;
            } while (pfVar10 != pfVar9);
            bVar2 = *pbVar16;
            if (bVar2 == 0) goto LAB_00055bae;
            pfVar4 = (float *)(param_2 + 0x4c0);
            pfVar10 = pfVar12;
            do {
              fVar25 = *pfVar10;
              pfVar10 = pfVar10 + 1;
              *pfVar4 = SQRT(ABS(fVar25) * SQRT(ABS(fVar25)));
              pfVar4 = pfVar4 + 1;
            } while (pfVar12 + bVar2 != pfVar10);
            bVar2 = *pbVar16;
            if (bVar2 == 0) goto LAB_00055bae;
            pfVar4 = local_448;
            pfVar10 = pfVar5;
            do {
              fVar25 = *pfVar4;
              pfVar4 = pfVar4 + 1;
              *pfVar10 = SQRT(ABS(fVar25) * SQRT(ABS(fVar25)));
              pfVar10 = pfVar10 + 1;
            } while (pfVar5 + bVar2 != pfVar10);
            bVar1 = *pbVar16;
            bVar2 = 0;
            if (bVar1 != 0) {
              pfVar4 = local_248;
              pfVar10 = pfVar6;
              do {
                fVar25 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                *pfVar10 = SQRT(ABS(fVar25) * SQRT(ABS(fVar25)));
                pfVar10 = pfVar10 + 1;
              } while (pfVar6 + bVar1 != pfVar10);
              bVar2 = *pbVar16;
            }
          }
          iVar7 = local_48c * 0x14;
          local_488 = local_488 + 1;
          local_48c = local_48c + 0x10;
          fVar25 = (float)(*(code *)(&PTR_LAB_00054a20_1_005acfa0)[*piVar14])
                                    (param_1 / *(float *)(iVar19 + iVar7 + 8),0x7f800000,param_2,0,
                                     pfVar12 + -0x32f8,(float *)(param_2 + 0x2c0),bVar2,
                                     piVar14[0x170],*piVar14,0);
          fVar21 = (float)(*(code *)(&PTR_LAB_00054a20_1_005acfa0)[*piVar13])
                                    (param_1 / *(float *)(iVar3 + iVar7 + 8),0x7f800000,param_2,0,
                                     pfVar12,(float *)(param_2 + 0x4c0),
                                     *(undefined1 *)(*(int *)(param_3 + 0xccd0) + iVar15),
                                     piVar13[0x170],*piVar13,0);
          fVar22 = fVar25 + fVar22 + fVar21;
          fVar24 = (float)(*(code *)(&PTR_LAB_00054a20_1_005acfa0)[*piVar14])
                                    (param_1 / fVar24,0x7f800000,param_2,0,local_448,pfVar5,
                                     *(undefined1 *)(*(int *)(param_3 + 0xf0) + iVar15),
                                     piVar14[0x170],*piVar14,0);
          fVar20 = (float)(*(code *)(&PTR_LAB_00054a20_1_005acfa0)[*piVar13])
                                    (param_1 / fVar20,0x7f800000,param_2,0,local_248,pfVar6,
                                     *(undefined1 *)(*(int *)(param_3 + 0xccd0) + iVar15),
                                     piVar13[0x170],*piVar13,0);
          uVar8 = (uint)*(byte *)(param_3 + local_450 + 0xb4);
          fVar23 = fVar24 + fVar23 + fVar20;
          if ((int)uVar8 <= local_488) goto LAB_00055b84;
          iVar7 = *(int *)(param_3 + 0xf0);
          pfVar12 = pfVar12 + 0x80;
          piVar13 = piVar13 + 0x10;
          piVar14 = piVar14 + 0x10;
        } while( true );
      }
      cVar11 = '\0';
      goto LAB_00055b9c;
    }
    goto LAB_000558aa;
  }
  uVar8 = (uint)*(byte *)(param_3 + local_450 + 0xb4);
  goto LAB_000558c8;
LAB_00055b84:
  iVar7 = *(int *)(param_3 + 0xf0);
  iVar3 = *(int *)(param_3 + 0xf4);
  if (fVar23 < fVar22) {
    cVar11 = '\x01';
  }
  else {
    cVar11 = '\0';
  }
LAB_00055b9c:
  local_47c[-0x14b8] = cVar11;
LAB_000558aa:
  pbVar16 = (byte *)(iVar7 + iVar15);
  iVar15 = iVar15 + 1;
  local_474 = local_474 + 4;
  local_468 = local_468 + (uint)*pbVar16;
  local_47c = local_47c + 1;
  if (iVar3 <= iVar15) goto code_r0x000558c2;
  goto LAB_00055896;
code_r0x000558c2:
  iVar7 = *(int *)(param_3 + 0xf8);
LAB_000558c8:
  local_450 = local_450 + uVar8;
  if (iVar7 <= local_450) {
    return;
  }
  goto LAB_00055868;
}
