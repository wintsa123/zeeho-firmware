// 功能：实现 _gfortran_reshape_c8：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、FUN_000229a8、abort、FUN_000a2024，使用字符串 "rank of return array incorrect in RESHAPE int…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_reshape_c8
// 地址：0x68dd4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_reshape_c8(int *param_1,int *param_2,undefined4 *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int **ppiVar3;
  int **ppiVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  int local_2b8;
  int local_2b0;
  undefined8 *local_29c;
  int *local_298;
  undefined8 *local_294;
  undefined4 local_284;
  int *local_280;
  int local_27c [14];
  int *local_244;
  int aiStack_240 [13];
  int iStack_20c;
  int local_208 [14];
  int iStack_1d0;
  int *local_1cc [14];
  undefined4 uStack_194;
  int *local_190;
  int aiStack_18c [13];
  int aiStack_158 [15];
  undefined4 uStack_11c;
  int local_118 [14];
  int *piStack_e0;
  int *local_dc;
  int aiStack_d8 [13];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  iVar1 = (param_3[8] + 1) - param_3[7];
  if ((char)param_1[4] != iVar1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("rank of return array incorrect in RESHAPE intrinsic");
  }
  iVar2 = param_3[6];
  bVar27 = false;
  piVar6 = (int *)*param_3;
  piVar21 = local_a0;
  do {
    iVar5 = *piVar6;
    piVar11 = piVar21 + 1;
    piVar6 = piVar6 + iVar2;
    if (iVar5 < 1) {
      *piVar21 = 0;
      bVar27 = true;
    }
    else {
      *piVar21 = iVar5;
    }
    piVar21 = piVar11;
  } while (piVar11 != local_a0 + iVar1);
  if (*param_1 == 0) {
    piVar21 = &iStack_a4;
    uVar13 = 1;
    piVar6 = param_1;
    do {
      piVar21 = piVar21 + 1;
      iVar2 = *piVar21;
      piVar6[6] = uVar13;
      piVar6[7] = 0;
      piVar11 = piVar6 + 3;
      piVar6[8] = iVar2 + -1;
      uVar13 = iVar2 * uVar13;
      piVar6 = piVar11;
    } while (piVar11 != param_1 + iVar1 * 3);
    param_1[1] = 0;
    iVar2 = FUN_000229a8(uVar13 & ~((int)uVar13 >> 0x1f),0x10);
    *(char *)(param_1 + 4) = (char)iVar1;
    *param_1 = iVar2;
  }
  if (!bVar27) {
    if (param_4 == (int *)0x0) {
      piVar21 = (int *)0x1;
      bVar27 = true;
      local_29c = (undefined8 *)0x0;
      local_298 = (int *)0x0;
    }
    else {
      iVar2 = param_4[4];
      local_298 = (int *)(int)(char)iVar2;
      bVar27 = false;
      if ((int)local_298 < 1) {
        piVar21 = (int *)0x1;
      }
      else {
        piVar6 = aiStack_158;
        ppiVar3 = &piStack_e0;
        piVar21 = (int *)0x1;
        piVar11 = local_118;
        piVar8 = param_4;
        do {
          piVar23 = piVar8 + 3;
          piVar17 = (int *)piVar8[6];
          iVar5 = (piVar8[8] + 1) - piVar8[7];
          piVar6 = piVar6 + 1;
          *piVar6 = 0;
          if (iVar5 < 1) {
            *piVar11 = 0;
            bVar27 = true;
          }
          else {
            *piVar11 = iVar5;
          }
          ppiVar3 = ppiVar3 + 1;
          *ppiVar3 = piVar17;
          if (piVar17 == piVar21) {
            piVar21 = (int *)(*piVar11 * (int)piVar21);
          }
          else {
            piVar21 = (int *)0x0;
          }
          piVar11 = piVar11 + 1;
          piVar8 = piVar23;
        } while (piVar23 != param_4 + (short)(char)iVar2 * 3);
      }
      local_29c = (undefined8 *)*param_4;
    }
    if (DAT_000c49cc != 0) {
      piVar6 = &iStack_a4;
      iVar2 = 0;
      iVar5 = 1;
      piVar11 = param_1;
      do {
        piVar6 = piVar6 + 1;
        iVar7 = (piVar11[8] + 1) - piVar11[7];
        iVar5 = *piVar6 * iVar5;
        if (*piVar6 != iVar7) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect extent in return value of RESHAPE intrinsic in dimension %ld: is %ld, should be %ld"
                     ,iVar2 + 1,iVar7);
        }
        iVar2 = iVar2 + 1;
        piVar11 = piVar11 + 3;
      } while (iVar1 != iVar2);
      if ((char)param_2[4] < '\x01') {
        iVar2 = 1;
      }
      else {
        iVar2 = 1;
        piVar6 = param_2;
        do {
          piVar11 = piVar6 + 7;
          piVar8 = piVar6 + 8;
          piVar6 = piVar6 + 3;
          uVar13 = (*piVar8 + 1) - *piVar11;
          iVar2 = (uVar13 & ~((int)uVar13 >> 0x1f)) * iVar2;
        } while (piVar6 != param_2 + (short)(char)param_2[4] * 3);
      }
      if (iVar2 < iVar5) {
        bVar9 = bVar27;
        if (param_4 == (int *)0x0) {
          bVar9 = true;
        }
        if (bVar9) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect size in SOURCE argument to RESHAPE intrinsic: is %ld, should be %ld"
                    );
        }
      }
      if (param_5 != (int *)0x0) {
        piVar6 = aiStack_68;
        piVar11 = piVar6 + iVar1;
        do {
          piVar6 = piVar6 + 1;
          *piVar6 = 0;
        } while (piVar6 != piVar11);
        iVar2 = param_5[6];
        iVar5 = 0;
        piVar6 = (int *)*param_5;
        do {
          iVar7 = *piVar6;
          if (iVar1 <= iVar7 + -1 || iVar7 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Value %ld out of range in ORDER argument to RESHAPE intrinsic")
            ;
          }
          if (aiStack_68[iVar7] != 0) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Duplicate value %ld in ORDER argument to RESHAPE intrinsic");
          }
          iVar5 = iVar5 + 1;
          piVar6 = piVar6 + iVar2;
          aiStack_68[iVar7] = 1;
        } while (iVar1 != iVar5);
      }
    }
    ppiVar3 = &local_244;
    iVar5 = 0;
    puVar19 = &local_284;
    piVar6 = &iStack_20c;
    iVar2 = 1;
    do {
      iVar7 = iVar5;
      if (param_5 != (int *)0x0) {
        iVar7 = *(int *)(*param_5 + param_5[6] * iVar5 * 4) + -1;
      }
      puVar19 = puVar19 + 1;
      *puVar19 = 0;
      iVar24 = param_1[iVar7 * 3 + 6];
      iVar25 = param_1[iVar7 * 3 + 7];
      iVar10 = param_1[iVar7 * 3 + 8];
      piVar6 = piVar6 + 1;
      *piVar6 = iVar24;
      piVar11 = (int *)((iVar10 + 1) - iVar25);
      if ((int)piVar11 < 0) {
        piVar11 = (int *)0x0;
        *ppiVar3 = (int *)0x0;
      }
      else {
        *ppiVar3 = piVar11;
      }
      if ((int *)local_a0[iVar7] != piVar11) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("shape and target do not conform");
      }
      if (iVar24 == iVar2) {
        iVar2 = (int)piVar11 * iVar2;
      }
      else {
        iVar2 = 0;
      }
      if ((int)piVar11 < 1) {
        return;
      }
      iVar5 = iVar5 + 1;
      ppiVar3 = ppiVar3 + 1;
    } while (iVar1 != iVar5);
    bVar9 = false;
    iVar7 = 1;
    iVar5 = param_2[4];
    piVar23 = (int *)(int)(char)iVar5;
    piVar8 = param_2;
    ppiVar3 = &local_190;
    piVar11 = aiStack_68;
    piVar6 = &iStack_1d0;
    do {
      piVar17 = piVar8 + 3;
      iVar10 = piVar8[6];
      piVar8 = (int *)((piVar8[8] + 1) - piVar8[7]);
      piVar6 = piVar6 + 1;
      *piVar6 = 0;
      if ((int)piVar8 < 1) {
        *ppiVar3 = (int *)0x0;
        bVar9 = true;
      }
      else {
        *ppiVar3 = piVar8;
      }
      piVar11 = piVar11 + 1;
      *piVar11 = iVar10;
      if (iVar10 == iVar7) {
        iVar7 = (int)*ppiVar3 * iVar7;
      }
      else {
        iVar7 = 0;
      }
      piVar8 = piVar17;
      ppiVar3 = ppiVar3 + 1;
    } while (piVar17 != param_2 + (short)(char)iVar5 * 3);
    if (iVar7 == 0 || (iVar2 == 0 || piVar21 == (int *)0x0)) {
      param_1 = (int *)*param_1;
      local_2b0 = aiStack_68[1];
      if ((bool)(bVar9 & bVar27)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (bVar9) {
        if (0 < (int)local_298) {
          piVar11 = aiStack_158;
          piVar17 = piVar11 + (int)local_298;
          puVar19 = &uStack_11c;
          puVar16 = &uStack_194;
          local_2b0 = (int)local_dc;
          piVar8 = aiStack_68;
          piVar23 = &iStack_1d0;
          piVar21 = aiStack_d8;
          while( true ) {
            piVar11 = piVar11 + 1;
            iVar2 = *piVar11;
            puVar19 = puVar19 + 1;
            uVar20 = *puVar19;
            piVar8 = piVar8 + 1;
            *piVar8 = (int)local_dc;
            piVar23 = piVar23 + 1;
            *piVar23 = iVar2;
            puVar16 = puVar16 + 1;
            *puVar16 = uVar20;
            piVar6 = param_1;
            if (piVar11 == piVar17) break;
            local_dc = (int *)*piVar21;
            piVar21 = piVar21 + 1;
          }
        }
        puVar18 = local_29c;
        piVar23 = local_298;
      }
      else {
        puVar18 = (undefined8 *)*param_2;
      }
      if (param_1 != (int *)0x0) {
        ppiVar3 = local_1cc;
        piVar12 = aiStack_158 + (int)local_298;
        local_2b8 = local_2b0 << 4;
        piVar8 = local_190;
        piVar17 = local_1cc[0];
        piVar11 = local_1cc[0];
        local_294 = puVar18;
LAB_00069060:
        piVar17 = (int *)((int)piVar17 + 1);
        uVar29 = *puVar18;
        local_280 = (int *)((int)local_280 + 1);
        uVar28 = puVar18[1];
        puVar18 = (undefined8 *)((int)puVar18 + local_2b8);
        *(undefined8 *)param_1 = uVar29;
        *(undefined8 *)(param_1 + 2) = uVar28;
        param_1 = param_1 + local_208[0] * 4;
        if (local_280 != local_244) goto LAB_00069208;
        if (iVar1 != 1) {
          piVar14 = local_27c;
          iVar2 = local_208[0] * (int)local_244;
          piVar22 = local_208 + 1;
          piVar26 = aiStack_240;
          local_1cc[0] = piVar17;
          do {
            piVar21 = piVar22 + 1;
            ppiVar3 = (int **)*piVar22;
            piVar6 = piVar26 + 1;
            iVar5 = *piVar26;
            iVar7 = *piVar14 + 1;
            piVar15 = piVar14 + 1;
            *piVar14 = iVar7;
            param_1 = param_1 + ((int)ppiVar3 - iVar2) * 4;
            piVar11 = piVar17;
            if (iVar7 != iVar5) {
              local_280 = (int *)0x0;
              if (piVar17 == piVar8) goto LAB_000690ce;
              goto LAB_00069126;
            }
            *piVar14 = 0;
            iVar2 = iVar7 * (int)ppiVar3;
            piVar14 = piVar15;
            piVar22 = piVar21;
            piVar26 = piVar6;
          } while (local_27c + iVar1 + -1 != piVar15);
        }
        if (piVar17 == piVar8) {
          local_280 = (int *)0x0;
          param_1 = (int *)0x0;
          goto LAB_000690ce;
        }
      }
    }
    else {
      FUN_000a2024(*param_1,iVar2 << 4,*param_2,iVar7 << 4,local_29c,(int)piVar21 << 4);
    }
  }
  return;
LAB_00069208:
  if (piVar17 == piVar8) {
LAB_000690ce:
    bVar27 = piVar23 != (int *)0x1;
    if (bVar27) {
      piVar11 = aiStack_68 + 2;
      piVar21 = aiStack_18c;
      ppiVar3 = local_1cc + 1;
    }
    iVar2 = aiStack_68[1] * (int)piVar8;
    if (bVar27) {
      piVar6 = (int *)0x1;
    }
    local_1cc[0] = (int *)0x0;
    ppiVar4 = ppiVar3;
    piVar8 = piVar21;
    piVar17 = piVar11;
    if (bVar27) {
      do {
        piVar11 = piVar17 + 1;
        iVar5 = *piVar17;
        piVar21 = piVar8 + 1;
        piVar8 = (int *)*piVar8;
        piVar17 = (int *)((int)*ppiVar4 + 1);
        ppiVar3 = ppiVar4 + 1;
        *ppiVar4 = piVar17;
        puVar18 = puVar18 + (iVar5 - iVar2) * 2;
        if (piVar17 != piVar8) goto LAB_0006911e;
        piVar6 = (int *)((int)piVar6 + 1);
        *ppiVar4 = (int *)0x0;
        iVar2 = (int)piVar17 * iVar5;
        ppiVar4 = ppiVar3;
        piVar8 = piVar21;
        piVar17 = piVar11;
      } while (piVar6 != piVar23);
    }
    if (local_294 == (undefined8 *)0x0 || param_4 == (int *)0x0) {
      puVar18 = local_29c;
    }
    else if ((int)local_298 < 1) {
      local_294 = (undefined8 *)0x0;
      puVar18 = local_29c;
      piVar23 = local_298;
    }
    else {
      puVar19 = &uStack_11c;
      puVar16 = &uStack_194;
      ppiVar3 = &piStack_e0;
      piVar8 = aiStack_68;
      piVar11 = &iStack_1d0;
      piVar21 = aiStack_158;
      do {
        piVar21 = piVar21 + 1;
        piVar6 = (int *)*piVar21;
        puVar19 = puVar19 + 1;
        uVar20 = *puVar19;
        ppiVar3 = ppiVar3 + 1;
        piVar23 = *ppiVar3;
        piVar11 = piVar11 + 1;
        *piVar11 = (int)piVar6;
        puVar16 = puVar16 + 1;
        *puVar16 = uVar20;
        piVar8 = piVar8 + 1;
        *piVar8 = (int)piVar23;
      } while (piVar12 != piVar21);
      local_2b0 = aiStack_68[1];
      local_294 = (undefined8 *)0x0;
      puVar18 = local_29c;
      piVar21 = piVar12;
      piVar23 = local_298;
      piVar11 = local_280;
    }
LAB_0006911e:
    if (param_1 == (int *)0x0) {
      return;
    }
    local_2b8 = local_2b0 << 4;
LAB_00069126:
    piVar8 = local_190;
    piVar17 = local_1cc[0];
  }
  goto LAB_00069060;
}
