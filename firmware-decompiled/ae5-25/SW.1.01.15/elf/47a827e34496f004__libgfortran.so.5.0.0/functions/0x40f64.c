// 功能：实现 _gfortran_mminval_i2：处理相关业务逻辑；调用 _gfortran_minval_i2、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MINVAL intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminval_i2
// 地址：0x40f64
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminval_i2(int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  short sVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  char *pcVar25;
  int iVar26;
  short *psVar27;
  bool bVar28;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minval_i2();
  }
  else {
    iVar4 = *param_3;
    cVar1 = *(char *)(param_2 + 4);
    iVar13 = (int)cVar1;
    iVar21 = iVar4 + -1;
    if (iVar13 < iVar4 || iVar21 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
                 iVar4,iVar13);
    }
    iVar14 = (param_2[iVar21 * 3 + 8] + 1) - param_2[iVar21 * 3 + 7];
    if (0 < iVar14) {
      iVar19 = param_4[2];
      pcVar25 = (char *)*param_4;
      bVar28 = (iVar19 - 4U & 0xfffffffb) == 0;
      if ((bVar28 || iVar19 != 1) && (!bVar28 && iVar19 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar15 = param_2[iVar21 * 3 + 6];
      iVar16 = param_4[iVar21 * 3 + 6];
      if (iVar21 != 0) {
        piVar3 = aiStack_e0;
        piVar6 = aiStack_68;
        puVar10 = param_2;
        puVar5 = param_4;
        piVar11 = local_118;
        do {
          iVar21 = puVar5[6];
          puVar9 = puVar10 + 3;
          puVar5 = puVar5 + 3;
          iVar17 = puVar10[8];
          piVar3 = piVar3 + 1;
          *piVar3 = puVar10[6];
          iVar17 = (iVar17 + 1) - puVar10[7];
          if (iVar17 < 0) {
            *piVar11 = 0;
          }
          else {
            *piVar11 = iVar17;
          }
          piVar6 = piVar6 + 1;
          *piVar6 = iVar19 * iVar21;
          puVar10 = puVar9;
          piVar11 = piVar11 + 1;
        } while (puVar9 != param_2 + iVar4 * 3 + -3);
      }
      iVar21 = iVar13 + -1;
      if (iVar4 < iVar13) {
        iVar17 = iVar4 + 0x3fffffff;
        piVar3 = aiStack_e0 + iVar17;
        piVar6 = aiStack_68 + iVar17;
        puVar5 = param_4 + iVar4 * 3;
        puVar10 = param_2 + iVar4 * 3;
        piVar11 = local_118 + iVar17;
        do {
          iVar4 = puVar5[6];
          puVar9 = puVar10 + 3;
          iVar17 = puVar10[8];
          puVar5 = puVar5 + 3;
          piVar3 = piVar3 + 1;
          *piVar3 = puVar10[6];
          piVar6 = piVar6 + 1;
          *piVar6 = iVar19 * iVar4;
          iVar4 = (iVar17 + 1) - puVar10[7];
          if (iVar4 < 0) {
            *piVar11 = 0;
          }
          else {
            *piVar11 = iVar4;
          }
          puVar10 = puVar9;
          piVar11 = piVar11 + 1;
        } while (puVar9 != param_2 + (short)cVar1 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar21) {
          piVar3 = &iStack_11c;
          iVar4 = 1;
          piVar6 = param_1;
          while( true ) {
            piVar3 = piVar3 + 1;
            iVar17 = *piVar3;
            piVar6[6] = iVar4;
            piVar6[7] = 0;
            piVar6[8] = iVar17 + -1;
            if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
            iVar4 = iVar4 * iVar17;
            piVar6 = piVar6 + 3;
          }
        }
        iVar4 = local_118[iVar13 + -2];
        iVar13 = param_1[(iVar13 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar21;
        param_1[1] = 0;
        if (iVar4 * iVar13 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar4 = FUN_000229a8(iVar4 * iVar13,2);
        *param_1 = iVar4;
      }
      else {
        if ((char)param_1[4] != iVar21) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MINVAL intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINVAL");
          FUN_00022498(param_4,param_2,"MASK argument","MINVAL");
        }
      }
      if (0 < iVar21) {
        iVar4 = 0;
        puVar10 = &uStack_158;
        piVar3 = &iStack_a4;
        piVar6 = &iStack_11c;
        piVar11 = param_1;
        do {
          piVar6 = piVar6 + 1;
          iVar17 = *piVar6;
          iVar13 = piVar11[6];
          puVar10 = puVar10 + 1;
          *puVar10 = 0;
          piVar3 = piVar3 + 1;
          *piVar3 = iVar13;
          if (iVar17 < 1) {
            return;
          }
          iVar4 = iVar4 + 1;
          piVar11 = piVar11 + 3;
        } while (iVar21 != iVar4);
      }
      psVar27 = (short *)*param_2;
      psVar12 = (short *)*param_1;
      if (psVar27 != (short *)0x0) {
        while( true ) {
          do {
            sVar20 = 0x7fff;
            iVar4 = 0;
            psVar2 = psVar27;
            pcVar7 = pcVar25;
            do {
              if ((*pcVar7 != '\0') && (*psVar2 <= sVar20)) {
                sVar20 = *psVar2;
              }
              iVar4 = iVar4 + 1;
              psVar2 = psVar2 + iVar15;
              pcVar7 = pcVar7 + iVar19 * iVar16;
            } while (iVar14 != iVar4);
            local_154[0] = local_154[0] + 1;
            *psVar12 = sVar20;
            psVar27 = psVar27 + aiStack_e0[1];
            pcVar25 = pcVar25 + aiStack_68[1];
            psVar12 = psVar12 + local_a0[0];
          } while (local_154[0] != local_118[0]);
          iVar4 = (int)pcVar25 - aiStack_68[1] * local_118[0];
          psVar12 = psVar12 + -(local_a0[0] * local_118[0]);
          if (iVar21 < 2) break;
          piVar3 = local_154;
          piVar6 = local_a0;
          piVar11 = local_118;
          iVar17 = 1;
          iVar13 = aiStack_e0[1] * local_118[0];
          piVar24 = aiStack_68 + 2;
          while( true ) {
            piVar11 = piVar11 + 1;
            piVar6 = piVar6 + 1;
            piVar3 = piVar3 + 1;
            iVar26 = *piVar11;
            iVar8 = *piVar6;
            iVar23 = aiStack_e0[iVar17 + 1];
            iVar22 = *piVar24;
            iVar18 = *piVar3 + 1;
            psVar12 = psVar12 + iVar8;
            psVar27 = psVar27 + (iVar23 - iVar13);
            pcVar25 = (char *)(iVar4 + iVar22);
            *piVar3 = iVar18;
            if (iVar18 != iVar26) break;
            iVar4 = (int)pcVar25 - iVar18 * iVar22;
            *piVar3 = 0;
            iVar13 = iVar18 * iVar23;
            iVar17 = iVar17 + 1;
            psVar12 = psVar12 + -(iVar18 * iVar8);
            piVar24 = piVar24 + 1;
            if (iVar17 == iVar21) {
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
