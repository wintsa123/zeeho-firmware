// 功能：实现 _gfortran_mmaxloc1_8_i2：处理相关业务逻辑；调用 _gfortran_maxloc1_8_i2、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc1_8_i2
// 地址：0x2c954
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxloc1_8_i2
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
  uint *puVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  short sVar20;
  char cVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  short *psVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  uint local_190;
  uint uStack_18c;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_maxloc1_8_i2();
  }
  else {
    iVar2 = *param_3;
    cVar21 = *(char *)(param_2 + 4);
    iVar10 = (int)cVar21;
    iVar19 = iVar2 + -1;
    if (iVar10 < iVar2 || iVar19 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar2,iVar10);
    }
    uVar11 = (param_2[iVar19 * 3 + 8] + 1) - param_2[iVar19 * 3 + 7];
    if (0 < (int)uVar11) {
      pcVar12 = (char *)*param_4;
      iVar18 = param_4[2];
      bVar30 = (iVar18 - 4U & 0xfffffffb) == 0;
      if ((bVar30 || iVar18 != 1) && (!bVar30 && iVar18 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar13 = param_2[iVar19 * 3 + 6];
      iVar14 = param_4[iVar19 * 3 + 6];
      if (iVar19 != 0) {
        piVar1 = aiStack_e0;
        piVar4 = aiStack_68;
        puVar7 = param_2;
        puVar3 = param_4;
        piVar8 = local_118;
        do {
          iVar19 = puVar3[6];
          puVar6 = puVar7 + 3;
          puVar3 = puVar3 + 3;
          iVar15 = puVar7[8];
          piVar1 = piVar1 + 1;
          *piVar1 = puVar7[6];
          iVar15 = (iVar15 + 1) - puVar7[7];
          if (iVar15 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar15;
          }
          piVar4 = piVar4 + 1;
          *piVar4 = iVar18 * iVar19;
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + iVar2 * 3 + -3);
      }
      iVar19 = iVar10 + -1;
      if (iVar2 < iVar10) {
        iVar15 = iVar2 + 0x3fffffff;
        piVar1 = aiStack_e0 + iVar15;
        piVar4 = aiStack_68 + iVar15;
        puVar3 = param_4 + iVar2 * 3;
        puVar7 = param_2 + iVar2 * 3;
        piVar8 = local_118 + iVar15;
        do {
          iVar2 = puVar3[6];
          puVar6 = puVar7 + 3;
          iVar15 = puVar7[8];
          puVar3 = puVar3 + 3;
          piVar1 = piVar1 + 1;
          *piVar1 = puVar7[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar18 * iVar2;
          iVar2 = (iVar15 + 1) - puVar7[7];
          if (iVar2 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar2;
          }
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + (short)cVar21 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar19) {
          piVar1 = &iStack_11c;
          iVar2 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar1 = piVar1 + 1;
            iVar15 = *piVar1;
            piVar4[6] = iVar2;
            piVar4[7] = 0;
            piVar4[8] = iVar15 + -1;
            if (piVar4 + 3 == param_1 + (short)cVar21 * 3 + -3) break;
            iVar2 = iVar2 * iVar15;
            piVar4 = piVar4 + 3;
          }
        }
        iVar2 = local_118[iVar10 + -2];
        iVar10 = param_1[(iVar10 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar19;
        param_1[1] = 0;
        if (iVar2 * iVar10 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar2 = FUN_000229a8(iVar2 * iVar10,8);
        *param_1 = iVar2;
      }
      else {
        if ((char)param_1[4] != iVar19) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MAXLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MAXLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MAXLOC");
        }
      }
      if (0 < iVar19) {
        iVar2 = 0;
        puVar7 = &uStack_158;
        piVar1 = &iStack_a4;
        piVar4 = &iStack_11c;
        piVar8 = param_1;
        do {
          piVar4 = piVar4 + 1;
          iVar15 = *piVar4;
          iVar10 = piVar8[6];
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
          piVar1 = piVar1 + 1;
          *piVar1 = iVar10;
          if (iVar15 < 1) {
            return;
          }
          iVar2 = iVar2 + 1;
          piVar8 = piVar8 + 3;
        } while (iVar19 != iVar2);
      }
      psVar27 = (short *)*param_2;
      puVar9 = (uint *)*param_1;
      if (psVar27 != (short *)0x0) {
        iVar18 = iVar18 * iVar14;
        do {
          uVar22 = 0;
          psVar5 = psVar27;
          pcVar16 = pcVar12;
          do {
            cVar21 = *pcVar16;
            if (cVar21 != '\0') {
              sVar20 = *psVar5;
              local_190 = uVar22 + 1;
              iVar2 = (int)uVar22 >> 0x1f;
              uStack_18c = iVar2 + (uint)(0xfffffffe < uVar22);
              if (param_5 == 0) {
                if ((int)uVar22 < (int)uVar11) {
                  uVar24 = (uVar11 - 1) - uVar22;
                  uVar25 = local_190 + uVar24;
                  iVar10 = uStack_18c + CARRY4(local_190,uVar24);
                  do {
                    if ((*pcVar16 != '\0') && (sVar20 < *psVar5)) {
                      local_190 = uVar22 + 1;
                      uStack_18c = iVar2 + (uint)(0xfffffffe < uVar22);
                      sVar20 = *psVar5;
                    }
                    bVar30 = 0xfffffffe < uVar22;
                    uVar22 = uVar22 + 1;
                    psVar5 = psVar5 + iVar13;
                    iVar2 = iVar2 + (uint)bVar30;
                    pcVar16 = pcVar16 + iVar18;
                  } while (iVar10 != iVar2 || uVar25 != uVar22);
                }
              }
              else if ((int)uVar22 < (int)uVar11) {
                uVar24 = (uVar11 - 1) - uVar22;
                uVar25 = uVar22 + uVar24;
                iVar10 = iVar2 + (uint)CARRY4(uVar22,uVar24);
                while( true ) {
                  if ((cVar21 != '\0') && (sVar20 <= *psVar5)) {
                    local_190 = uVar22 + 1;
                    uStack_18c = iVar2 + (uint)(0xfffffffe < uVar22);
                    sVar20 = *psVar5;
                  }
                  psVar5 = psVar5 + iVar13;
                  if (iVar10 == iVar2 && uVar25 == uVar22) break;
                  bVar30 = 0xfffffffe < uVar22;
                  uVar22 = uVar22 + 1;
                  cVar21 = pcVar16[iVar18];
                  iVar2 = iVar2 + (uint)bVar30;
                  pcVar16 = pcVar16 + iVar18;
                }
              }
              goto LAB_0002cb54;
            }
            uVar22 = uVar22 + 1;
            psVar5 = psVar5 + iVar13;
            pcVar16 = pcVar16 + iVar18;
          } while (uVar11 != uVar22);
          local_190 = 0;
          uStack_18c = 0;
LAB_0002cb54:
          local_154[0] = local_154[0] + 1;
          *puVar9 = local_190;
          puVar9[1] = uStack_18c;
          psVar27 = psVar27 + aiStack_e0[1];
          pcVar12 = pcVar12 + aiStack_68[1];
          puVar9 = puVar9 + local_a0[0] * 2;
          if (local_118[0] == local_154[0]) {
            iVar2 = (int)pcVar12 - local_118[0] * aiStack_68[1];
            puVar9 = puVar9 + local_118[0] * local_a0[0] * -2;
            if (iVar19 < 2) {
              return;
            }
            piVar1 = local_154;
            piVar4 = local_a0;
            piVar8 = local_118;
            iVar14 = 1;
            iVar10 = local_118[0] * aiStack_e0[1];
            piVar26 = aiStack_68 + 2;
            while( true ) {
              piVar8 = piVar8 + 1;
              piVar4 = piVar4 + 1;
              piVar1 = piVar1 + 1;
              iVar28 = *piVar8;
              iVar15 = *piVar4;
              iVar29 = aiStack_e0[iVar14 + 1];
              iVar23 = *piVar26;
              iVar17 = *piVar1 + 1;
              puVar9 = puVar9 + iVar15 * 2;
              psVar27 = psVar27 + (iVar29 - iVar10);
              pcVar12 = (char *)(iVar2 + iVar23);
              *piVar1 = iVar17;
              if (iVar17 != iVar28) break;
              iVar2 = (int)pcVar12 - iVar17 * iVar23;
              *piVar1 = 0;
              iVar10 = iVar17 * iVar29;
              iVar14 = iVar14 + 1;
              puVar9 = puVar9 + iVar17 * iVar15 * -2;
              piVar26 = piVar26 + 1;
              if (iVar14 == iVar19) {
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
