// 功能：实现 _gfortran_mmaxloc1_4_i2：处理相关业务逻辑；调用 _gfortran_maxloc1_4_i2、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc1_4_i2
// 地址：0x2c054
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxloc1_4_i2
               (int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  short *psVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  char cVar16;
  int iVar17;
  short sVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  char *pcVar22;
  int iVar23;
  int iVar24;
  short *psVar25;
  bool bVar26;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_maxloc1_4_i2();
  }
  else {
    iVar2 = *param_3;
    cVar16 = *(char *)(param_2 + 4);
    iVar9 = (int)cVar16;
    iVar17 = iVar2 + -1;
    if (iVar9 < iVar2 || iVar17 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar2,iVar9);
    }
    iVar23 = (param_2[iVar17 * 3 + 8] + 1) - param_2[iVar17 * 3 + 7];
    if (0 < iVar23) {
      iVar15 = param_4[2];
      pcVar22 = (char *)*param_4;
      bVar26 = (iVar15 - 4U & 0xfffffffb) == 0;
      if ((bVar26 || iVar15 != 1) && (!bVar26 && iVar15 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar10 = param_2[iVar17 * 3 + 6];
      iVar11 = param_4[iVar17 * 3 + 6];
      if (iVar17 != 0) {
        piVar1 = aiStack_e0;
        piVar4 = aiStack_68;
        puVar7 = param_2;
        puVar3 = param_4;
        piVar8 = local_118;
        do {
          iVar17 = puVar3[6];
          puVar6 = puVar7 + 3;
          puVar3 = puVar3 + 3;
          iVar12 = puVar7[8];
          piVar1 = piVar1 + 1;
          *piVar1 = puVar7[6];
          iVar12 = (iVar12 + 1) - puVar7[7];
          if (iVar12 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar12;
          }
          piVar4 = piVar4 + 1;
          *piVar4 = iVar15 * iVar17;
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + iVar2 * 3 + -3);
      }
      iVar17 = iVar9 + -1;
      if (iVar2 < iVar9) {
        iVar12 = iVar2 + 0x3fffffff;
        piVar1 = aiStack_e0 + iVar12;
        piVar4 = aiStack_68 + iVar12;
        puVar3 = param_4 + iVar2 * 3;
        puVar7 = param_2 + iVar2 * 3;
        piVar8 = local_118 + iVar12;
        do {
          iVar2 = puVar3[6];
          puVar6 = puVar7 + 3;
          iVar12 = puVar7[8];
          puVar3 = puVar3 + 3;
          piVar1 = piVar1 + 1;
          *piVar1 = puVar7[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar15 * iVar2;
          iVar2 = (iVar12 + 1) - puVar7[7];
          if (iVar2 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar2;
          }
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + (short)cVar16 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar17) {
          piVar1 = &iStack_11c;
          iVar2 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar1 = piVar1 + 1;
            iVar12 = *piVar1;
            piVar4[6] = iVar2;
            piVar4[7] = 0;
            piVar4[8] = iVar12 + -1;
            if (piVar4 + 3 == param_1 + (short)cVar16 * 3 + -3) break;
            iVar2 = iVar2 * iVar12;
            piVar4 = piVar4 + 3;
          }
        }
        iVar2 = local_118[iVar9 + -2];
        iVar9 = param_1[(iVar9 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar17;
        param_1[1] = 0;
        if (iVar2 * iVar9 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar2 = FUN_000229a8(iVar2 * iVar9,4);
        *param_1 = iVar2;
      }
      else {
        if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MAXLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MAXLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MAXLOC");
        }
      }
      if (0 < iVar17) {
        iVar2 = 0;
        puVar7 = &uStack_158;
        piVar1 = &iStack_a4;
        piVar4 = &iStack_11c;
        piVar8 = param_1;
        do {
          piVar4 = piVar4 + 1;
          iVar12 = *piVar4;
          iVar9 = piVar8[6];
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
          piVar1 = piVar1 + 1;
          *piVar1 = iVar9;
          if (iVar12 < 1) {
            return;
          }
          iVar2 = iVar2 + 1;
          piVar8 = piVar8 + 3;
        } while (iVar17 != iVar2);
      }
      psVar25 = (short *)*param_2;
      param_1 = (int *)*param_1;
      if (psVar25 != (short *)0x0) {
        iVar15 = iVar15 * iVar11;
        do {
          iVar2 = 0;
          psVar5 = psVar25;
          pcVar13 = pcVar22;
          do {
            cVar16 = *pcVar13;
            if (cVar16 != '\0') {
              iVar9 = iVar2 + 1;
              sVar18 = *psVar5;
              iVar11 = iVar9;
              if (param_5 == 0) {
                while (iVar12 = iVar11, iVar2 < iVar23) {
                  if ((*pcVar13 != '\0') && (sVar18 < *psVar5)) {
                    iVar9 = iVar12;
                    sVar18 = *psVar5;
                  }
                  psVar5 = psVar5 + iVar10;
                  pcVar13 = pcVar13 + iVar15;
                  iVar11 = iVar12 + 1;
                  iVar2 = iVar12;
                }
              }
              else if (iVar2 < iVar23) {
                iVar2 = iVar9;
                while( true ) {
                  if ((cVar16 != '\0') && (sVar18 <= *psVar5)) {
                    iVar9 = iVar2;
                    sVar18 = *psVar5;
                  }
                  psVar5 = psVar5 + iVar10;
                  if (iVar23 <= iVar2) break;
                  cVar16 = pcVar13[iVar15];
                  pcVar13 = pcVar13 + iVar15;
                  iVar2 = iVar2 + 1;
                }
              }
              goto LAB_0002c230;
            }
            iVar2 = iVar2 + 1;
            psVar5 = psVar5 + iVar10;
            pcVar13 = pcVar13 + iVar15;
          } while (iVar23 != iVar2);
          iVar9 = 0;
LAB_0002c230:
          *param_1 = iVar9;
          local_154[0] = local_154[0] + 1;
          psVar25 = psVar25 + aiStack_e0[1];
          param_1 = param_1 + local_a0[0];
          pcVar22 = pcVar22 + aiStack_68[1];
          if (local_118[0] == local_154[0]) {
            iVar9 = (int)pcVar22 - aiStack_68[1] * local_154[0];
            iVar2 = aiStack_e0[1] * local_154[0];
            param_1 = param_1 + -(local_a0[0] * local_154[0]);
            if (iVar17 < 2) {
              return;
            }
            piVar1 = local_118;
            piVar4 = local_154;
            piVar8 = local_a0;
            iVar11 = 1;
            piVar21 = aiStack_68 + 2;
            while( true ) {
              piVar1 = piVar1 + 1;
              piVar8 = piVar8 + 1;
              piVar4 = piVar4 + 1;
              iVar24 = *piVar1;
              iVar12 = *piVar8;
              iVar20 = aiStack_e0[iVar11 + 1];
              iVar19 = *piVar21;
              iVar14 = *piVar4 + 1;
              param_1 = param_1 + iVar12;
              psVar25 = psVar25 + (iVar20 - iVar2);
              pcVar22 = (char *)(iVar9 + iVar19);
              *piVar4 = iVar14;
              if (iVar14 != iVar24) break;
              iVar9 = (int)pcVar22 - iVar14 * iVar19;
              *piVar4 = 0;
              iVar2 = iVar14 * iVar20;
              iVar11 = iVar11 + 1;
              param_1 = param_1 + -(iVar14 * iVar12);
              piVar21 = piVar21 + 1;
              if (iVar11 == iVar17) {
                return;
              }
            }
            local_154[0] = 0;
          }
        } while( true );
      }
    }
  }
  return;
}
