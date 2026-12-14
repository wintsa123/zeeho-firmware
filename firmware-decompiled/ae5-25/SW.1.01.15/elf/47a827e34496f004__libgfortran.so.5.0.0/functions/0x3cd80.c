// 功能：实现 _gfortran_mminloc1_4_i8：处理相关业务逻辑；调用 _gfortran_minloc1_4_i8、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc1_4_i8
// 地址：0x3cd80
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc1_4_i8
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
  uint *puVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  int *piVar25;
  char *pcVar26;
  int iVar27;
  int iVar28;
  bool bVar29;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minloc1_4_i8();
  }
  else {
    iVar2 = *param_3;
    cVar15 = *(char *)(param_2 + 4);
    iVar9 = (int)cVar15;
    iVar18 = iVar2 + -1;
    if (iVar9 < iVar2 || iVar18 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar2,iVar9);
    }
    iVar27 = (param_2[iVar18 * 3 + 8] + 1) - param_2[iVar18 * 3 + 7];
    if (0 < iVar27) {
      iVar16 = param_4[2];
      pcVar26 = (char *)*param_4;
      bVar29 = (iVar16 - 4U & 0xfffffffb) == 0;
      if ((bVar29 || iVar16 != 1) && (!bVar29 && iVar16 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar10 = param_2[iVar18 * 3 + 6];
      iVar11 = param_4[iVar18 * 3 + 6];
      if (iVar18 != 0) {
        piVar1 = aiStack_e0;
        piVar4 = aiStack_68;
        puVar7 = param_2;
        puVar3 = param_4;
        piVar8 = local_118;
        do {
          iVar18 = puVar3[6];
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
          *piVar4 = iVar16 * iVar18;
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + iVar2 * 3 + -3);
      }
      iVar18 = iVar9 + -1;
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
          *piVar4 = iVar16 * iVar2;
          iVar2 = (iVar12 + 1) - puVar7[7];
          if (iVar2 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar2;
          }
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + (short)cVar15 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar18) {
          piVar1 = &iStack_11c;
          iVar2 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar1 = piVar1 + 1;
            iVar12 = *piVar1;
            piVar4[6] = iVar2;
            piVar4[7] = 0;
            piVar4[8] = iVar12 + -1;
            if (piVar4 + 3 == param_1 + (short)cVar15 * 3 + -3) break;
            iVar2 = iVar2 * iVar12;
            piVar4 = piVar4 + 3;
          }
        }
        iVar2 = local_118[iVar9 + -2];
        iVar9 = param_1[(iVar9 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar18;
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
        if ((char)param_1[4] != iVar18) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MINLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MINLOC");
        }
      }
      if (0 < iVar18) {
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
        } while (iVar18 != iVar2);
      }
      puVar24 = (uint *)*param_2;
      param_1 = (int *)*param_1;
      if (puVar24 != (uint *)0x0) {
        iVar16 = iVar16 * iVar11;
        do {
          iVar2 = 0;
          pcVar5 = pcVar26;
          puVar14 = puVar24;
          do {
            cVar15 = *pcVar5;
            if (cVar15 != '\0') {
              iVar9 = iVar2 + 1;
              uVar21 = *puVar14;
              uVar23 = puVar14[1];
              if (param_5 == 0) {
                if (iVar2 < iVar27) {
                  iVar2 = iVar9;
                  do {
                    if (*pcVar5 != '\0') {
                      uVar17 = *puVar14;
                      uVar19 = puVar14[1];
                      if ((int)((uVar19 - uVar23) - (uint)(uVar17 < uVar21)) < 0 !=
                          (SBORROW4(uVar19,uVar23) !=
                          SBORROW4(uVar19 - uVar23,(uint)(uVar17 < uVar21)))) {
                        uVar21 = uVar17;
                        uVar23 = uVar19;
                        iVar9 = iVar2;
                      }
                    }
                    puVar14 = puVar14 + iVar10 * 2;
                    pcVar5 = pcVar5 + iVar16;
                    bVar29 = iVar2 < iVar27;
                    iVar2 = iVar2 + 1;
                  } while (bVar29);
                }
              }
              else if (iVar2 < iVar27) {
                iVar2 = iVar9;
                while( true ) {
                  if (cVar15 != '\0') {
                    uVar17 = *puVar14;
                    uVar19 = puVar14[1];
                    if ((int)((uVar23 - uVar19) - (uint)(uVar21 < uVar17)) < 0 ==
                        (SBORROW4(uVar23,uVar19) !=
                        SBORROW4(uVar23 - uVar19,(uint)(uVar21 < uVar17)))) {
                      uVar21 = uVar17;
                      uVar23 = uVar19;
                      iVar9 = iVar2;
                    }
                  }
                  puVar14 = puVar14 + iVar10 * 2;
                  if (iVar27 <= iVar2) break;
                  cVar15 = pcVar5[iVar16];
                  pcVar5 = pcVar5 + iVar16;
                  iVar2 = iVar2 + 1;
                }
              }
              goto LAB_0003cf60;
            }
            iVar2 = iVar2 + 1;
            puVar14 = puVar14 + iVar10 * 2;
            pcVar5 = pcVar5 + iVar16;
          } while (iVar27 != iVar2);
          iVar9 = 0;
LAB_0003cf60:
          *param_1 = iVar9;
          local_154[0] = local_154[0] + 1;
          puVar24 = puVar24 + aiStack_e0[1] * 2;
          param_1 = param_1 + local_a0[0];
          pcVar26 = pcVar26 + aiStack_68[1];
          if (local_118[0] == local_154[0]) {
            iVar9 = (int)pcVar26 - aiStack_68[1] * local_154[0];
            iVar2 = aiStack_e0[1] * local_154[0];
            param_1 = param_1 + -(local_a0[0] * local_154[0]);
            if (iVar18 < 2) {
              return;
            }
            piVar1 = local_118;
            piVar4 = local_154;
            piVar8 = local_a0;
            iVar11 = 1;
            piVar25 = aiStack_68 + 2;
            while( true ) {
              piVar1 = piVar1 + 1;
              piVar8 = piVar8 + 1;
              piVar4 = piVar4 + 1;
              iVar28 = *piVar1;
              iVar12 = *piVar8;
              iVar22 = aiStack_e0[iVar11 + 1];
              iVar20 = *piVar25;
              iVar13 = *piVar4 + 1;
              param_1 = param_1 + iVar12;
              puVar24 = puVar24 + (iVar22 - iVar2) * 2;
              pcVar26 = (char *)(iVar9 + iVar20);
              *piVar4 = iVar13;
              if (iVar13 != iVar28) break;
              iVar9 = (int)pcVar26 - iVar13 * iVar20;
              *piVar4 = 0;
              iVar2 = iVar13 * iVar22;
              iVar11 = iVar11 + 1;
              param_1 = param_1 + -(iVar13 * iVar12);
              piVar25 = piVar25 + 1;
              if (iVar11 == iVar18) {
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
