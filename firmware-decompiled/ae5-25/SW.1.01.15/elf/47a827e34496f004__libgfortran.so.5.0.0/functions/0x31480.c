// 功能：实现 _gfortran_mmaxloc1_8_r8：处理相关业务逻辑；调用 _gfortran_maxloc1_8_r8、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc1_8_r8
// 地址：0x31480
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxloc1_8_r8(int *param_1,int *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  double *pdVar20;
  char cVar21;
  int iVar22;
  int iVar23;
  char *pcVar24;
  bool bVar25;
  double dVar26;
  undefined8 uVar27;
  double *local_194;
  uint local_180;
  int iStack_17c;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_maxloc1_8_r8();
  }
  else {
    iVar2 = *param_3;
    cVar21 = (char)param_2[4];
    iVar9 = (int)cVar21;
    iVar17 = iVar2 + -1;
    if (iVar9 < iVar2 || iVar17 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar2,iVar9);
    }
    iVar10 = (param_2[iVar17 * 3 + 8] + 1) - param_2[iVar17 * 3 + 7];
    if (0 < iVar10) {
      iVar15 = param_4[2];
      pcVar24 = (char *)*param_4;
      bVar25 = (iVar15 - 4U & 0xfffffffb) == 0;
      if ((bVar25 || iVar15 != 1) && (!bVar25 && iVar15 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar11 = param_2[iVar17 * 3 + 6];
      iVar12 = param_4[iVar17 * 3 + 6];
      if (iVar17 != 0) {
        piVar1 = aiStack_e0;
        piVar4 = aiStack_68;
        piVar6 = param_2;
        puVar3 = param_4;
        piVar18 = local_118;
        do {
          iVar17 = puVar3[6];
          piVar5 = piVar6 + 3;
          puVar3 = puVar3 + 3;
          iVar13 = piVar6[8];
          piVar1 = piVar1 + 1;
          *piVar1 = piVar6[6];
          iVar13 = (iVar13 + 1) - piVar6[7];
          if (iVar13 < 0) {
            *piVar18 = 0;
          }
          else {
            *piVar18 = iVar13;
          }
          piVar4 = piVar4 + 1;
          *piVar4 = iVar15 * iVar17;
          piVar6 = piVar5;
          piVar18 = piVar18 + 1;
        } while (piVar5 != param_2 + iVar2 * 3 + -3);
      }
      iVar17 = iVar9 + -1;
      if (iVar2 < iVar9) {
        iVar13 = iVar2 + 0x3fffffff;
        piVar1 = aiStack_e0 + iVar13;
        piVar4 = aiStack_68 + iVar13;
        puVar3 = param_4 + iVar2 * 3;
        piVar6 = param_2 + iVar2 * 3;
        piVar18 = local_118 + iVar13;
        do {
          iVar2 = puVar3[6];
          piVar5 = piVar6 + 3;
          iVar13 = piVar6[8];
          puVar3 = puVar3 + 3;
          piVar1 = piVar1 + 1;
          *piVar1 = piVar6[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar15 * iVar2;
          iVar2 = (iVar13 + 1) - piVar6[7];
          if (iVar2 < 0) {
            *piVar18 = 0;
          }
          else {
            *piVar18 = iVar2;
          }
          piVar6 = piVar5;
          piVar18 = piVar18 + 1;
        } while (piVar5 != param_2 + (short)cVar21 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar17) {
          piVar1 = &iStack_11c;
          iVar2 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar1 = piVar1 + 1;
            iVar13 = *piVar1;
            piVar4[6] = iVar2;
            piVar4[7] = 0;
            piVar4[8] = iVar13 + -1;
            if (param_1 + (short)cVar21 * 3 + -3 == piVar4 + 3) break;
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
        iVar2 = FUN_000229a8(iVar2 * iVar9,8);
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
        puVar3 = &uStack_158;
        piVar1 = &iStack_a4;
        piVar4 = &iStack_11c;
        piVar6 = param_1;
        do {
          piVar4 = piVar4 + 1;
          iVar13 = *piVar4;
          iVar9 = piVar6[6];
          puVar3 = puVar3 + 1;
          *puVar3 = 0;
          piVar1 = piVar1 + 1;
          *piVar1 = iVar9;
          if (iVar13 < 1) {
            return;
          }
          iVar2 = iVar2 + 1;
          piVar6 = piVar6 + 3;
        } while (iVar2 != iVar17);
      }
      local_194 = (double *)*param_2;
      param_1 = (int *)*param_1;
      if (local_194 != (double *)0x0) {
        iVar15 = iVar15 * iVar12;
        do {
          uVar7 = 0;
          iVar12 = 0;
          iVar2 = 0;
          iVar9 = 0;
          pcVar16 = pcVar24;
          pdVar20 = local_194;
          do {
            cVar21 = *pcVar16;
            if (cVar21 != '\0') {
              if (iVar2 == 0 && iVar9 == 0) {
                iVar2 = uVar7 + 1;
                iVar9 = iVar12 + (uint)(0xfffffffe < uVar7);
              }
              dVar26 = *pdVar20;
              if (-INFINITY <= dVar26) {
                iVar12 = ((int)uVar7 >> 0x1f) + (uint)(0xfffffffe < uVar7);
                uVar27 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
                if ((int)uVar7 < iVar10) {
                  local_180 = (uint)uVar27;
                  iStack_17c = (int)((ulonglong)uVar27 >> 0x20);
                  iVar2 = uVar7 + 1;
                  iVar9 = iVar12;
                  if (param_5 == 0) {
                    uVar7 = (iVar10 + -1) - uVar7;
                    uVar8 = local_180 + uVar7;
                    iVar12 = iStack_17c + (uint)CARRY4(local_180,uVar7);
                    while( true ) {
                      if ((cVar21 != '\0') && (dVar26 < *pdVar20)) {
                        iVar2 = local_180 + 1;
                        iVar9 = iStack_17c + (uint)(0xfffffffe < local_180);
                        dVar26 = *pdVar20;
                      }
                      pdVar20 = pdVar20 + iVar11;
                      if (iVar12 == iStack_17c && uVar8 == local_180) break;
                      bVar25 = 0xfffffffe < local_180;
                      local_180 = local_180 + 1;
                      cVar21 = pcVar16[iVar15];
                      iStack_17c = iStack_17c + (uint)bVar25;
                      pcVar16 = pcVar16 + iVar15;
                    }
                  }
                  else {
                    uVar7 = (iVar10 + -1) - uVar7;
                    uVar8 = local_180 + uVar7;
                    iVar12 = iStack_17c + (uint)CARRY4(local_180,uVar7);
                    while( true ) {
                      if ((cVar21 != '\0') && (dVar26 <= *pdVar20)) {
                        iVar2 = local_180 + 1;
                        iVar9 = iStack_17c + (uint)(0xfffffffe < local_180);
                        dVar26 = *pdVar20;
                      }
                      pdVar20 = pdVar20 + iVar11;
                      if (iVar12 == iStack_17c && uVar8 == local_180) break;
                      bVar25 = 0xfffffffe < local_180;
                      local_180 = local_180 + 1;
                      cVar21 = pcVar16[iVar15];
                      iStack_17c = iStack_17c + (uint)bVar25;
                      pcVar16 = pcVar16 + iVar15;
                    }
                  }
                }
                break;
              }
            }
            bVar25 = 0xfffffffe < uVar7;
            uVar7 = uVar7 + 1;
            pdVar20 = pdVar20 + iVar11;
            iVar12 = iVar12 + (uint)bVar25;
            pcVar16 = pcVar16 + iVar15;
          } while ((int)uVar7 < iVar10);
          local_154[0] = local_154[0] + 1;
          *param_1 = iVar2;
          param_1[1] = iVar9;
          local_194 = local_194 + aiStack_e0[1];
          pcVar24 = pcVar24 + aiStack_68[1];
          param_1 = param_1 + local_a0[0] * 2;
          if (local_154[0] == local_118[0]) {
            iVar2 = (int)pcVar24 - aiStack_68[1] * local_118[0];
            param_1 = param_1 + local_a0[0] * local_118[0] * -2;
            if (iVar17 < 2) {
              return;
            }
            piVar1 = local_154;
            piVar4 = local_a0;
            piVar6 = local_118;
            iVar12 = 1;
            iVar9 = aiStack_e0[1] * local_118[0];
            piVar18 = aiStack_68 + 2;
            while( true ) {
              piVar4 = piVar4 + 1;
              piVar6 = piVar6 + 1;
              piVar1 = piVar1 + 1;
              iVar23 = *piVar6;
              iVar13 = *piVar4;
              iVar22 = aiStack_e0[iVar12 + 1];
              iVar19 = *piVar18;
              iVar14 = *piVar1 + 1;
              param_1 = param_1 + iVar13 * 2;
              local_194 = local_194 + (iVar22 - iVar9);
              pcVar24 = (char *)(iVar2 + iVar19);
              *piVar1 = iVar14;
              if (iVar14 != iVar23) break;
              iVar2 = (int)pcVar24 - iVar14 * iVar19;
              *piVar1 = 0;
              iVar9 = iVar14 * iVar22;
              iVar12 = iVar12 + 1;
              param_1 = param_1 + iVar14 * iVar13 * -2;
              piVar18 = piVar18 + 1;
              if (iVar12 == iVar17) {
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
