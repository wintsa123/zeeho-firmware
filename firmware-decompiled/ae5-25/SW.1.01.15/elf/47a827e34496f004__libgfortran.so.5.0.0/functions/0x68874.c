// 功能：实现 _gfortran_reshape_c4：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、FUN_000229a8、abort、FUN_000a2024，使用字符串 "rank of return array incorrect in RESHAPE int…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_reshape_c4
// 地址：0x68874
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_reshape_c4
               (int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int **ppiVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined4 uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  bool bVar27;
  int local_2b8;
  int local_2b0;
  undefined4 *local_29c;
  int *local_298;
  undefined4 *local_294;
  undefined4 local_284;
  int *local_280;
  int local_27c [14];
  int *local_244;
  int aiStack_240 [13];
  int iStack_20c;
  int local_208 [14];
  int iStack_1d0;
  int *local_1cc;
  int local_1c8 [13];
  undefined4 uStack_194;
  int *local_190;
  int aiStack_18c [13];
  int aiStack_158 [15];
  undefined4 uStack_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  iVar2 = (param_3[8] + 1) - param_3[7];
  if ((char)param_1[4] != iVar2) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("rank of return array incorrect in RESHAPE intrinsic");
  }
  iVar3 = param_3[6];
  bVar27 = false;
  piVar7 = (int *)*param_3;
  piVar21 = local_a0;
  do {
    iVar6 = *piVar7;
    piVar12 = piVar21 + 1;
    piVar7 = piVar7 + iVar3;
    if (iVar6 < 1) {
      *piVar21 = 0;
      bVar27 = true;
    }
    else {
      *piVar21 = iVar6;
    }
    piVar21 = piVar12;
  } while (piVar12 != local_a0 + iVar2);
  if (*param_1 == 0) {
    piVar21 = &iStack_a4;
    uVar14 = 1;
    piVar7 = param_1;
    do {
      piVar21 = piVar21 + 1;
      iVar3 = *piVar21;
      piVar7[6] = uVar14;
      piVar7[7] = 0;
      piVar12 = piVar7 + 3;
      piVar7[8] = iVar3 + -1;
      uVar14 = iVar3 * uVar14;
      piVar7 = piVar12;
    } while (piVar12 != param_1 + iVar2 * 3);
    param_1[1] = 0;
    iVar3 = FUN_000229a8(uVar14 & ~((int)uVar14 >> 0x1f),8);
    *(char *)(param_1 + 4) = (char)iVar2;
    *param_1 = iVar3;
  }
  if (!bVar27) {
    if (param_4 == (undefined4 *)0x0) {
      piVar21 = (int *)0x1;
      bVar27 = true;
      local_29c = (undefined4 *)0x0;
      local_298 = (int *)0x0;
    }
    else {
      cVar1 = *(char *)(param_4 + 4);
      local_298 = (int *)(int)cVar1;
      bVar27 = false;
      if ((int)local_298 < 1) {
        piVar21 = (int *)0x1;
      }
      else {
        piVar7 = aiStack_158;
        piVar12 = &iStack_e0;
        piVar21 = (int *)0x1;
        piVar23 = local_118;
        puVar4 = param_4;
        do {
          puVar18 = puVar4 + 3;
          piVar19 = (int *)puVar4[6];
          iVar3 = (puVar4[8] + 1) - puVar4[7];
          piVar7 = piVar7 + 1;
          *piVar7 = 0;
          if (iVar3 < 1) {
            *piVar23 = 0;
            bVar27 = true;
          }
          else {
            *piVar23 = iVar3;
          }
          piVar12 = piVar12 + 1;
          *piVar12 = (int)piVar19;
          if (piVar19 == piVar21) {
            piVar21 = (int *)(*piVar23 * (int)piVar21);
          }
          else {
            piVar21 = (int *)0x0;
          }
          piVar23 = piVar23 + 1;
          puVar4 = puVar18;
        } while (puVar18 != param_4 + (short)cVar1 * 3);
      }
      local_29c = (undefined4 *)*param_4;
    }
    if (DAT_000c49cc != 0) {
      piVar7 = &iStack_a4;
      iVar3 = 0;
      iVar6 = 1;
      piVar12 = param_1;
      do {
        piVar7 = piVar7 + 1;
        iVar8 = (piVar12[8] + 1) - piVar12[7];
        iVar6 = *piVar7 * iVar6;
        if (*piVar7 != iVar8) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect extent in return value of RESHAPE intrinsic in dimension %ld: is %ld, should be %ld"
                     ,iVar3 + 1,iVar8);
        }
        iVar3 = iVar3 + 1;
        piVar12 = piVar12 + 3;
      } while (iVar2 != iVar3);
      if (*(char *)(param_2 + 4) < '\x01') {
        iVar3 = 1;
      }
      else {
        iVar3 = 1;
        puVar4 = param_2;
        do {
          piVar7 = puVar4 + 7;
          piVar12 = puVar4 + 8;
          puVar4 = puVar4 + 3;
          uVar14 = (*piVar12 + 1) - *piVar7;
          iVar3 = (uVar14 & ~((int)uVar14 >> 0x1f)) * iVar3;
        } while (puVar4 != param_2 + (short)*(char *)(param_2 + 4) * 3);
      }
      if (iVar3 < iVar6) {
        bVar10 = bVar27;
        if (param_4 == (undefined4 *)0x0) {
          bVar10 = true;
        }
        if (bVar10) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect size in SOURCE argument to RESHAPE intrinsic: is %ld, should be %ld"
                    );
        }
      }
      if (param_5 != (int *)0x0) {
        piVar7 = aiStack_68;
        piVar12 = piVar7 + iVar2;
        do {
          piVar7 = piVar7 + 1;
          *piVar7 = 0;
        } while (piVar7 != piVar12);
        iVar3 = param_5[6];
        iVar6 = 0;
        piVar7 = (int *)*param_5;
        do {
          iVar8 = *piVar7;
          if (iVar2 <= iVar8 + -1 || iVar8 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Value %ld out of range in ORDER argument to RESHAPE intrinsic")
            ;
          }
          if (aiStack_68[iVar8] != 0) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Duplicate value %ld in ORDER argument to RESHAPE intrinsic");
          }
          iVar6 = iVar6 + 1;
          piVar7 = piVar7 + iVar3;
          aiStack_68[iVar8] = 1;
        } while (iVar2 != iVar6);
      }
    }
    ppiVar15 = &local_244;
    iVar6 = 0;
    puVar4 = &local_284;
    piVar7 = &iStack_20c;
    iVar3 = 1;
    do {
      iVar8 = iVar6;
      if (param_5 != (int *)0x0) {
        iVar8 = *(int *)(*param_5 + param_5[6] * iVar6 * 4) + -1;
      }
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar24 = param_1[iVar8 * 3 + 6];
      iVar25 = param_1[iVar8 * 3 + 7];
      iVar11 = param_1[iVar8 * 3 + 8];
      piVar7 = piVar7 + 1;
      *piVar7 = iVar24;
      piVar12 = (int *)((iVar11 + 1) - iVar25);
      if ((int)piVar12 < 0) {
        piVar12 = (int *)0x0;
        *ppiVar15 = (int *)0x0;
      }
      else {
        *ppiVar15 = piVar12;
      }
      if ((int *)local_a0[iVar8] != piVar12) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("shape and target do not conform");
      }
      if (iVar24 == iVar3) {
        iVar3 = (int)piVar12 * iVar3;
      }
      else {
        iVar3 = 0;
      }
      if ((int)piVar12 < 1) {
        return;
      }
      iVar6 = iVar6 + 1;
      ppiVar15 = ppiVar15 + 1;
    } while (iVar2 != iVar6);
    bVar10 = false;
    iVar6 = 1;
    cVar1 = *(char *)(param_2 + 4);
    piVar23 = (int *)(int)cVar1;
    puVar4 = param_2;
    ppiVar15 = &local_190;
    piVar12 = aiStack_68;
    piVar7 = &iStack_1d0;
    do {
      puVar18 = puVar4 + 3;
      iVar8 = puVar4[6];
      piVar19 = (int *)((puVar4[8] + 1) - puVar4[7]);
      piVar7 = piVar7 + 1;
      *piVar7 = 0;
      if ((int)piVar19 < 1) {
        *ppiVar15 = (int *)0x0;
        bVar10 = true;
      }
      else {
        *ppiVar15 = piVar19;
      }
      piVar12 = piVar12 + 1;
      *piVar12 = iVar8;
      if (iVar8 == iVar6) {
        iVar6 = (int)*ppiVar15 * iVar6;
      }
      else {
        iVar6 = 0;
      }
      puVar4 = puVar18;
      ppiVar15 = ppiVar15 + 1;
    } while (puVar18 != param_2 + (short)cVar1 * 3);
    if (iVar6 == 0 || (iVar3 == 0 || piVar21 == (int *)0x0)) {
      param_1 = (int *)*param_1;
      local_2b0 = aiStack_68[1];
      if ((bool)(bVar10 & bVar27)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (bVar10) {
        if (0 < (int)local_298) {
          piVar12 = aiStack_158;
          piVar9 = piVar12 + (int)local_298;
          puVar4 = &uStack_11c;
          puVar18 = &uStack_194;
          local_2b0 = local_dc[0];
          piVar21 = local_dc;
          piVar23 = aiStack_68;
          piVar19 = &iStack_1d0;
          while( true ) {
            piVar21 = piVar21 + 1;
            piVar12 = piVar12 + 1;
            iVar3 = *piVar12;
            puVar4 = puVar4 + 1;
            uVar20 = *puVar4;
            piVar23 = piVar23 + 1;
            *piVar23 = local_dc[0];
            piVar19 = piVar19 + 1;
            *piVar19 = iVar3;
            puVar18 = puVar18 + 1;
            *puVar18 = uVar20;
            piVar7 = param_1;
            if (piVar12 == piVar9) break;
            local_dc[0] = *piVar21;
          }
        }
        param_2 = local_29c;
        piVar23 = local_298;
      }
      else {
        param_2 = (undefined4 *)*param_2;
      }
      if (param_1 != (int *)0x0) {
        piVar13 = aiStack_158 + (int)local_298;
        local_2b8 = local_2b0 << 3;
        piVar19 = local_190;
        piVar9 = local_1cc;
        piVar12 = local_1cc;
        local_294 = param_2;
LAB_00068b00:
        piVar9 = (int *)((int)piVar9 + 1);
        piVar5 = (int *)*param_2;
        local_280 = (int *)((int)local_280 + 1);
        iVar3 = param_2[1];
        param_2 = (undefined4 *)((int)param_2 + local_2b8);
        *param_1 = (int)piVar5;
        param_1[1] = iVar3;
        param_1 = param_1 + local_208[0] * 2;
        if (local_280 != local_244) goto LAB_00068ca0;
        if (iVar2 != 1) {
          piVar16 = local_27c;
          iVar3 = local_208[0] * (int)local_244;
          piVar22 = local_208 + 1;
          piVar26 = aiStack_240;
          local_1cc = piVar9;
          do {
            piVar21 = piVar22 + 1;
            piVar5 = (int *)*piVar22;
            piVar7 = piVar26 + 1;
            iVar6 = *piVar26;
            iVar8 = *piVar16 + 1;
            piVar17 = piVar16 + 1;
            *piVar16 = iVar8;
            param_1 = param_1 + ((int)piVar5 - iVar3) * 2;
            piVar12 = piVar9;
            if (iVar8 != iVar6) {
              local_280 = (int *)0x0;
              if (piVar9 == piVar19) goto LAB_00068b66;
              goto LAB_00068bbe;
            }
            *piVar16 = 0;
            iVar3 = iVar8 * (int)piVar5;
            piVar16 = piVar17;
            piVar22 = piVar21;
            piVar26 = piVar7;
          } while (local_27c + iVar2 + -1 != piVar17);
        }
        if (piVar9 == piVar19) {
          local_280 = (int *)0x0;
          param_1 = (int *)0x0;
          goto LAB_00068b66;
        }
      }
    }
    else {
      FUN_000a2024(*param_1,iVar3 << 3,*param_2,iVar6 << 3,local_29c,(int)piVar21 << 3);
    }
  }
  return;
LAB_00068ca0:
  if (piVar9 == piVar19) {
LAB_00068b66:
    bVar27 = piVar23 != (int *)0x1;
    if (bVar27) {
      piVar12 = aiStack_68 + 2;
      piVar21 = aiStack_18c;
      piVar5 = local_1c8;
    }
    iVar3 = aiStack_68[1] * (int)piVar19;
    if (bVar27) {
      piVar7 = (int *)0x1;
    }
    local_1cc = (int *)0x0;
    piVar19 = piVar21;
    piVar9 = piVar12;
    if (bVar27) {
      do {
        piVar12 = piVar9 + 1;
        iVar6 = *piVar9;
        piVar21 = piVar19 + 1;
        iVar11 = *piVar19;
        iVar8 = *piVar5 + 1;
        *piVar5 = iVar8;
        param_2 = param_2 + (iVar6 - iVar3) * 2;
        if (iVar8 != iVar11) goto LAB_00068bb6;
        piVar7 = (int *)((int)piVar7 + 1);
        *piVar5 = 0;
        iVar3 = iVar8 * iVar6;
        piVar5 = piVar5 + 1;
        piVar19 = piVar21;
        piVar9 = piVar12;
      } while (piVar7 != piVar23);
    }
    if (local_294 == (undefined4 *)0x0 || param_4 == (undefined4 *)0x0) {
      param_2 = local_29c;
    }
    else if ((int)local_298 < 1) {
      local_294 = (undefined4 *)0x0;
      param_2 = local_29c;
      piVar23 = local_298;
    }
    else {
      puVar4 = &uStack_11c;
      puVar18 = &uStack_194;
      piVar21 = &iStack_e0;
      piVar19 = aiStack_68;
      piVar23 = &iStack_1d0;
      piVar12 = aiStack_158;
      do {
        piVar12 = piVar12 + 1;
        piVar7 = (int *)*piVar12;
        puVar4 = puVar4 + 1;
        uVar20 = *puVar4;
        piVar21 = piVar21 + 1;
        iVar3 = *piVar21;
        piVar23 = piVar23 + 1;
        *piVar23 = (int)piVar7;
        puVar18 = puVar18 + 1;
        *puVar18 = uVar20;
        piVar19 = piVar19 + 1;
        *piVar19 = iVar3;
      } while (piVar13 != piVar12);
      local_2b0 = aiStack_68[1];
      local_294 = (undefined4 *)0x0;
      param_2 = local_29c;
      piVar21 = piVar13;
      piVar23 = local_298;
      piVar12 = local_280;
    }
LAB_00068bb6:
    if (param_1 == (int *)0x0) {
      return;
    }
    local_2b8 = local_2b0 << 3;
LAB_00068bbe:
    piVar19 = local_190;
    piVar9 = local_1cc;
  }
  goto LAB_00068b00;
}
