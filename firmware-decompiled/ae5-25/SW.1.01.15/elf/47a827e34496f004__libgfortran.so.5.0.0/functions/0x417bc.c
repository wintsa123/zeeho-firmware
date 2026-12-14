// 功能：实现 _gfortran_mminval_i4：处理相关业务逻辑；调用 _gfortran_minval_i4、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MINVAL intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminval_i4
// 地址：0x417bc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminval_i4(int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  char *pcVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  bool bVar25;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minval_i4();
  }
  else {
    iVar2 = *param_3;
    cVar1 = *(char *)(param_2 + 4);
    iVar9 = (int)cVar1;
    iVar17 = iVar2 + -1;
    if (iVar9 < iVar2 || iVar17 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
                 iVar2,iVar9);
    }
    iVar10 = (param_2[iVar17 * 3 + 8] + 1) - param_2[iVar17 * 3 + 7];
    if (0 < iVar10) {
      iVar15 = param_4[2];
      pcVar21 = (char *)*param_4;
      bVar25 = (iVar15 - 4U & 0xfffffffb) == 0;
      if ((bVar25 || iVar15 != 1) && (!bVar25 && iVar15 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar11 = param_2[iVar17 * 3 + 6];
      iVar12 = param_4[iVar17 * 3 + 6];
      if (iVar17 != 0) {
        piVar23 = aiStack_e0;
        piVar4 = aiStack_68;
        puVar7 = param_2;
        puVar3 = param_4;
        piVar8 = local_118;
        do {
          iVar17 = puVar3[6];
          puVar6 = puVar7 + 3;
          puVar3 = puVar3 + 3;
          iVar13 = puVar7[8];
          piVar23 = piVar23 + 1;
          *piVar23 = puVar7[6];
          iVar13 = (iVar13 + 1) - puVar7[7];
          if (iVar13 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar13;
          }
          piVar4 = piVar4 + 1;
          *piVar4 = iVar15 * iVar17;
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + iVar2 * 3 + -3);
      }
      iVar17 = iVar9 + -1;
      if (iVar2 < iVar9) {
        iVar13 = iVar2 + 0x3fffffff;
        piVar23 = aiStack_e0 + iVar13;
        piVar4 = aiStack_68 + iVar13;
        puVar3 = param_4 + iVar2 * 3;
        puVar7 = param_2 + iVar2 * 3;
        piVar8 = local_118 + iVar13;
        do {
          iVar2 = puVar3[6];
          puVar6 = puVar7 + 3;
          iVar13 = puVar7[8];
          puVar3 = puVar3 + 3;
          piVar23 = piVar23 + 1;
          *piVar23 = puVar7[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar15 * iVar2;
          iVar2 = (iVar13 + 1) - puVar7[7];
          if (iVar2 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar2;
          }
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + (short)cVar1 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar17) {
          piVar23 = &iStack_11c;
          iVar2 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar23 = piVar23 + 1;
            iVar13 = *piVar23;
            piVar4[6] = iVar2;
            piVar4[7] = 0;
            piVar4[8] = iVar13 + -1;
            if (piVar4 + 3 == param_1 + (short)cVar1 * 3 + -3) break;
            iVar2 = iVar2 * iVar13;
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
          _gfortran_runtime_error("rank of return array incorrect in MINVAL intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINVAL");
          FUN_00022498(param_4,param_2,"MASK argument","MINVAL");
        }
      }
      if (0 < iVar17) {
        iVar2 = 0;
        puVar7 = &uStack_158;
        piVar23 = &iStack_a4;
        piVar4 = &iStack_11c;
        piVar8 = param_1;
        do {
          piVar4 = piVar4 + 1;
          iVar13 = *piVar4;
          iVar9 = piVar8[6];
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
          piVar23 = piVar23 + 1;
          *piVar23 = iVar9;
          if (iVar13 < 1) {
            return;
          }
          iVar2 = iVar2 + 1;
          piVar8 = piVar8 + 3;
        } while (iVar17 != iVar2);
      }
      piVar23 = (int *)*param_2;
      param_1 = (int *)*param_1;
      if (piVar23 != (int *)0x0) {
        while( true ) {
          do {
            iVar2 = 0x7fffffff;
            iVar9 = 0;
            pcVar16 = pcVar21;
            piVar4 = piVar23;
            do {
              if ((*pcVar16 != '\0') && (*piVar4 <= iVar2)) {
                iVar2 = *piVar4;
              }
              iVar9 = iVar9 + 1;
              piVar4 = piVar4 + iVar11;
              pcVar16 = pcVar16 + iVar15 * iVar12;
            } while (iVar10 != iVar9);
            *param_1 = iVar2;
            local_154[0] = local_154[0] + 1;
            piVar23 = piVar23 + aiStack_e0[1];
            param_1 = param_1 + local_a0[0];
            pcVar21 = pcVar21 + aiStack_68[1];
          } while (local_154[0] != local_118[0]);
          iVar9 = (int)pcVar21 - local_154[0] * aiStack_68[1];
          iVar2 = local_154[0] * aiStack_e0[1];
          param_1 = param_1 + -(local_154[0] * local_a0[0]);
          if (iVar17 < 2) break;
          piVar4 = local_154;
          piVar8 = local_a0;
          piVar24 = local_118;
          iVar13 = 1;
          piVar20 = aiStack_68 + 2;
          while( true ) {
            piVar24 = piVar24 + 1;
            piVar8 = piVar8 + 1;
            piVar4 = piVar4 + 1;
            iVar22 = *piVar24;
            iVar5 = *piVar8;
            iVar19 = aiStack_e0[iVar13 + 1];
            iVar18 = *piVar20;
            iVar14 = *piVar4 + 1;
            param_1 = param_1 + iVar5;
            piVar23 = piVar23 + (iVar19 - iVar2);
            pcVar21 = (char *)(iVar9 + iVar18);
            *piVar4 = iVar14;
            if (iVar14 != iVar22) break;
            iVar9 = (int)pcVar21 - iVar14 * iVar18;
            *piVar4 = 0;
            iVar2 = iVar14 * iVar19;
            iVar13 = iVar13 + 1;
            param_1 = param_1 + -(iVar14 * iVar5);
            piVar20 = piVar20 + 1;
            if (iVar13 == iVar17) {
              return;
            }
          }
          local_154[0] = 0;
        }
      }
    }
  }
  return;
}
