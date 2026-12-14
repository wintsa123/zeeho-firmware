// 功能：实现 _gfortran_mmaxloc1_4_i1：处理相关业务逻辑；调用 _gfortran_maxloc1_4_i1、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc1_4_i1
// 地址：0x2ae40
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxloc1_4_i1
               (int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  char cVar17;
  char cVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  char *pcVar23;
  int iVar24;
  char *pcVar25;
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
    _gfortran_maxloc1_4_i1();
  }
  else {
    iVar2 = *param_3;
    cVar17 = *(char *)(param_2 + 4);
    iVar9 = (int)cVar17;
    iVar16 = iVar2 + -1;
    if (iVar9 < iVar2 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar2,iVar9);
    }
    iVar10 = (param_2[iVar16 * 3 + 8] + 1) - param_2[iVar16 * 3 + 7];
    if (0 < iVar10) {
      iVar20 = param_4[2];
      pcVar23 = (char *)*param_4;
      bVar26 = (iVar20 - 4U & 0xfffffffb) == 0;
      if ((bVar26 || iVar20 != 1) && (!bVar26 && iVar20 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar11 = param_2[iVar16 * 3 + 6];
      iVar12 = param_4[iVar16 * 3 + 6];
      if (iVar16 != 0) {
        piVar1 = aiStack_e0;
        piVar4 = aiStack_68;
        puVar7 = param_2;
        puVar3 = param_4;
        piVar8 = local_118;
        do {
          iVar16 = puVar3[6];
          puVar6 = puVar7 + 3;
          puVar3 = puVar3 + 3;
          iVar13 = puVar7[8];
          piVar1 = piVar1 + 1;
          *piVar1 = puVar7[6];
          iVar13 = (iVar13 + 1) - puVar7[7];
          if (iVar13 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar13;
          }
          piVar4 = piVar4 + 1;
          *piVar4 = iVar20 * iVar16;
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + iVar2 * 3 + -3);
      }
      iVar16 = iVar9 + -1;
      if (iVar2 < iVar9) {
        iVar13 = iVar2 + 0x3fffffff;
        piVar1 = aiStack_e0 + iVar13;
        piVar4 = aiStack_68 + iVar13;
        puVar3 = param_4 + iVar2 * 3;
        puVar7 = param_2 + iVar2 * 3;
        piVar8 = local_118 + iVar13;
        do {
          iVar2 = puVar3[6];
          puVar6 = puVar7 + 3;
          iVar13 = puVar7[8];
          puVar3 = puVar3 + 3;
          piVar1 = piVar1 + 1;
          *piVar1 = puVar7[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar20 * iVar2;
          iVar2 = (iVar13 + 1) - puVar7[7];
          if (iVar2 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar2;
          }
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + (short)cVar17 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar16) {
          piVar1 = &iStack_11c;
          iVar2 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar1 = piVar1 + 1;
            iVar13 = *piVar1;
            piVar4[6] = iVar2;
            piVar4[7] = 0;
            piVar4[8] = iVar13 + -1;
            if (piVar4 + 3 == param_1 + (short)cVar17 * 3 + -3) break;
            iVar2 = iVar2 * iVar13;
            piVar4 = piVar4 + 3;
          }
        }
        iVar2 = local_118[iVar9 + -2];
        iVar9 = param_1[(iVar9 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar16;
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
        if ((char)param_1[4] != iVar16) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MAXLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MAXLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MAXLOC");
        }
      }
      if (0 < iVar16) {
        iVar2 = 0;
        puVar7 = &uStack_158;
        piVar1 = &iStack_a4;
        piVar4 = &iStack_11c;
        piVar8 = param_1;
        do {
          piVar4 = piVar4 + 1;
          iVar9 = *piVar4;
          iVar13 = piVar8[6];
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
          piVar1 = piVar1 + 1;
          *piVar1 = iVar13;
          if (iVar9 < 1) {
            return;
          }
          iVar2 = iVar2 + 1;
          piVar8 = piVar8 + 3;
        } while (iVar16 != iVar2);
      }
      pcVar25 = (char *)*param_2;
      param_1 = (int *)*param_1;
      if (pcVar25 != (char *)0x0) {
        iVar20 = iVar20 * iVar12;
        do {
          iVar2 = 0;
          pcVar5 = pcVar25;
          pcVar14 = pcVar23;
          do {
            cVar17 = *pcVar14;
            if (cVar17 != '\0') {
              iVar9 = iVar2 + 1;
              cVar18 = *pcVar5;
              if (param_5 == 0) {
                if (iVar2 < iVar10) {
                  iVar2 = iVar9;
                  do {
                    if ((*pcVar14 != '\0') && (cVar18 < *pcVar5)) {
                      iVar9 = iVar2;
                      cVar18 = *pcVar5;
                    }
                    pcVar5 = pcVar5 + iVar11;
                    pcVar14 = pcVar14 + iVar20;
                    bVar26 = iVar2 < iVar10;
                    iVar2 = iVar2 + 1;
                  } while (bVar26);
                }
              }
              else if (iVar2 < iVar10) {
                iVar2 = iVar9;
                while( true ) {
                  if ((cVar17 != '\0') && (cVar18 <= *pcVar5)) {
                    iVar9 = iVar2;
                    cVar18 = *pcVar5;
                  }
                  pcVar5 = pcVar5 + iVar11;
                  if (iVar10 <= iVar2) break;
                  cVar17 = pcVar14[iVar20];
                  pcVar14 = pcVar14 + iVar20;
                  iVar2 = iVar2 + 1;
                }
              }
              goto LAB_0002b00c;
            }
            iVar2 = iVar2 + 1;
            pcVar5 = pcVar5 + iVar11;
            pcVar14 = pcVar14 + iVar20;
          } while (iVar10 != iVar2);
          iVar9 = 0;
LAB_0002b00c:
          *param_1 = iVar9;
          local_154[0] = local_154[0] + 1;
          pcVar25 = pcVar25 + aiStack_e0[1];
          pcVar23 = pcVar23 + aiStack_68[1];
          param_1 = param_1 + local_a0[0];
          if (local_118[0] == local_154[0]) {
            iVar9 = (int)pcVar23 - aiStack_68[1] * local_154[0];
            iVar2 = aiStack_e0[1] * local_154[0];
            param_1 = param_1 + -(local_a0[0] * local_154[0]);
            if (iVar16 < 2) {
              return;
            }
            piVar1 = local_154;
            piVar4 = local_a0;
            piVar8 = local_118;
            iVar12 = 1;
            piVar22 = aiStack_68 + 2;
            while( true ) {
              piVar4 = piVar4 + 1;
              piVar8 = piVar8 + 1;
              piVar1 = piVar1 + 1;
              iVar24 = *piVar8;
              iVar19 = aiStack_e0[iVar12 + 1];
              iVar15 = *piVar1 + 1;
              iVar13 = *piVar4;
              iVar21 = *piVar22;
              pcVar25 = pcVar25 + (iVar19 - iVar2);
              *piVar1 = iVar15;
              param_1 = param_1 + iVar13;
              pcVar23 = (char *)(iVar9 + iVar21);
              if (iVar15 != iVar24) break;
              iVar9 = (int)pcVar23 - iVar15 * iVar21;
              *piVar1 = 0;
              iVar2 = iVar15 * iVar19;
              iVar12 = iVar12 + 1;
              param_1 = param_1 + -(iVar15 * iVar13);
              piVar22 = piVar22 + 1;
              if (iVar12 == iVar16) {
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
