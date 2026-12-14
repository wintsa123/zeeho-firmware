// 功能：实现 _gfortran_mminloc1_8_s4：处理相关业务逻辑；调用 _gfortran_minloc1_8_s4、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc1_8_s4
// 地址：0x7b444
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mminloc1_8_s4
               (int *param_1,int *param_2,int *param_3,undefined4 *param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  char *pcVar23;
  int iVar24;
  int iVar25;
  uint *puVar26;
  char *pcVar27;
  int iVar28;
  bool bVar29;
  uint local_190;
  uint uStack_18c;
  int local_184;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minloc1_8_s4();
  }
  else {
    iVar22 = *param_3;
    cVar12 = (char)param_2[4];
    iVar13 = (int)cVar12;
    iVar2 = iVar22 + -1;
    if (iVar13 < iVar22 || iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar22,iVar13);
    }
    uVar14 = (param_2[iVar2 * 3 + 8] + 1) - param_2[iVar2 * 3 + 7];
    if (0 < (int)uVar14) {
      iVar7 = param_4[2];
      pcVar27 = (char *)*param_4;
      bVar29 = (iVar7 - 4U & 0xfffffffb) == 0;
      if ((bVar29 || iVar7 != 1) && (!bVar29 && iVar7 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar15 = param_2[iVar2 * 3 + 6];
      iVar16 = param_4[iVar2 * 3 + 6];
      if (iVar2 != 0) {
        piVar9 = aiStack_e0;
        piVar6 = aiStack_68;
        piVar11 = param_2;
        puVar19 = param_4;
        piVar18 = local_118;
        do {
          piVar1 = puVar19 + 6;
          piVar10 = piVar11 + 3;
          iVar2 = piVar11[6];
          puVar19 = puVar19 + 3;
          iVar17 = piVar11[8];
          piVar6 = piVar6 + 1;
          *piVar6 = iVar7 * *piVar1;
          iVar8 = piVar11[7];
          piVar9 = piVar9 + 1;
          *piVar9 = param_6 * iVar2;
          iVar8 = (iVar17 + 1) - iVar8;
          if (iVar8 < 0) {
            *piVar18 = 0;
          }
          else {
            *piVar18 = iVar8;
          }
          piVar11 = piVar10;
          piVar18 = piVar18 + 1;
        } while (piVar10 != param_2 + iVar22 * 3 + -3);
      }
      iVar2 = iVar13 + -1;
      if (iVar22 < iVar13) {
        iVar8 = iVar22 + 0x3fffffff;
        piVar9 = aiStack_e0 + iVar8;
        piVar6 = aiStack_68 + iVar8;
        puVar19 = param_4 + iVar22 * 3;
        piVar11 = param_2 + iVar22 * 3;
        piVar18 = local_118 + iVar8;
        do {
          piVar1 = puVar19 + 6;
          piVar10 = piVar11 + 3;
          iVar22 = piVar11[6];
          puVar19 = puVar19 + 3;
          iVar17 = piVar11[8];
          piVar6 = piVar6 + 1;
          *piVar6 = iVar7 * *piVar1;
          iVar8 = piVar11[7];
          piVar9 = piVar9 + 1;
          *piVar9 = param_6 * iVar22;
          iVar8 = (iVar17 + 1) - iVar8;
          if (iVar8 < 0) {
            *piVar18 = 0;
          }
          else {
            *piVar18 = iVar8;
          }
          piVar11 = piVar10;
          piVar18 = piVar18 + 1;
        } while (piVar10 != param_2 + (short)cVar12 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar2) {
          piVar6 = &iStack_11c;
          iVar22 = 1;
          piVar9 = param_1;
          while( true ) {
            piVar6 = piVar6 + 1;
            iVar8 = *piVar6;
            piVar9[6] = iVar22;
            piVar9[7] = 0;
            piVar9[8] = iVar8 + -1;
            if (param_1 + (short)cVar12 * 3 + -3 == piVar9 + 3) break;
            iVar22 = iVar22 * iVar8;
            piVar9 = piVar9 + 3;
          }
        }
        iVar22 = local_118[iVar13 + -2];
        iVar13 = param_1[(iVar13 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar2;
        param_1[1] = 0;
        if (iVar22 * iVar13 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar13 = FUN_000229a8(iVar22 * iVar13,8);
        *param_1 = iVar13;
      }
      else {
        if ((char)param_1[4] != iVar2) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MINLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MINLOC");
        }
      }
      if (0 < iVar2) {
        iVar13 = 0;
        puVar19 = &uStack_158;
        piVar6 = &iStack_a4;
        piVar9 = &iStack_11c;
        piVar11 = param_1;
        do {
          piVar9 = piVar9 + 1;
          iVar22 = *piVar9;
          iVar8 = piVar11[6];
          puVar19 = puVar19 + 1;
          *puVar19 = 0;
          piVar6 = piVar6 + 1;
          *piVar6 = iVar8;
          if (iVar22 < 1) {
            return;
          }
          iVar13 = iVar13 + 1;
          piVar11 = piVar11 + 3;
        } while (iVar2 != iVar13);
      }
      local_184 = *param_2;
      puVar26 = (uint *)*param_1;
      if (local_184 != 0) {
        iVar7 = iVar7 * iVar16;
        iVar13 = param_6 * iVar15 * 4;
        do {
          uVar3 = 0;
          pcVar23 = pcVar27;
          iVar22 = local_184;
          do {
            cVar12 = *pcVar23;
            if (cVar12 != '\0') {
              uVar20 = uVar3 + 1;
              uVar21 = ((int)uVar3 >> 0x1f) + (uint)(0xfffffffe < uVar3);
              local_190 = uVar20;
              uStack_18c = uVar21;
              if ((int)uVar3 < (int)uVar14) {
                uVar4 = (uVar14 - 1) - uVar3;
                iVar15 = iVar22;
                while( true ) {
                  if (cVar12 != '\0') {
                    if (param_5 == 0) {
                      uVar5 = FUN_000a0344(iVar22,iVar15,param_6);
                      uVar5 = uVar5 >> 0x1f;
                    }
                    else {
                      iVar16 = FUN_000a0344(iVar22,iVar15,param_6);
                      if (iVar16 < 1) {
                        uVar5 = 1;
                      }
                      else {
                        uVar5 = 0;
                      }
                    }
                    if (uVar5 != 0) {
                      iVar15 = iVar22;
                      local_190 = uVar20;
                      uStack_18c = uVar21;
                    }
                  }
                  bVar29 = 0xfffffffe < uVar20;
                  uVar20 = uVar20 + 1;
                  uVar21 = uVar21 + bVar29;
                  iVar22 = iVar22 + iVar13;
                  if (((int)uVar3 >> 0x1f) + (uint)(0xfffffffd < uVar3) +
                      (uint)CARRY4(uVar3 + 2,uVar4) == uVar21 && uVar3 + 2 + uVar4 == uVar20) break;
                  cVar12 = pcVar23[iVar7];
                  pcVar23 = pcVar23 + iVar7;
                }
              }
              goto LAB_0007b64a;
            }
            uVar3 = uVar3 + 1;
            iVar22 = iVar22 + iVar13;
            pcVar23 = pcVar23 + iVar7;
          } while (uVar14 != uVar3);
          local_190 = 0;
          uStack_18c = 0;
LAB_0007b64a:
          local_184 = local_184 + aiStack_e0[1] * 4;
          *puVar26 = local_190;
          puVar26[1] = uStack_18c;
          pcVar27 = pcVar27 + aiStack_68[1];
          local_154[0] = local_154[0] + 1;
          puVar26 = puVar26 + local_a0[0] * 2;
          if (local_118[0] == local_154[0]) {
            iVar15 = (int)pcVar27 - aiStack_68[1] * local_118[0];
            local_154[0] = 0;
            iVar22 = aiStack_e0[1] * local_118[0];
            puVar26 = puVar26 + local_a0[0] * local_118[0] * -2;
            if (iVar2 < 2) {
              return;
            }
            piVar6 = local_154;
            piVar9 = local_a0;
            piVar11 = local_118;
            iVar16 = 1;
            piVar18 = aiStack_68 + 2;
            while( true ) {
              piVar9 = piVar9 + 1;
              piVar11 = piVar11 + 1;
              piVar6 = piVar6 + 1;
              iVar28 = *piVar11;
              iVar8 = *piVar9;
              iVar25 = aiStack_e0[iVar16 + 1];
              iVar24 = *piVar18;
              iVar17 = *piVar6 + 1;
              puVar26 = puVar26 + iVar8 * 2;
              local_184 = local_184 + (iVar25 - iVar22) * 4;
              pcVar27 = (char *)(iVar15 + iVar24);
              *piVar6 = iVar17;
              if (iVar17 != iVar28) break;
              iVar15 = (int)pcVar27 - iVar17 * iVar24;
              *piVar6 = 0;
              iVar22 = iVar17 * iVar25;
              iVar16 = iVar16 + 1;
              puVar26 = puVar26 + iVar17 * iVar8 * -2;
              piVar18 = piVar18 + 1;
              if (iVar16 == iVar2) {
                return;
              }
            }
          }
        } while( true );
      }
    }
  }
  return;
}
