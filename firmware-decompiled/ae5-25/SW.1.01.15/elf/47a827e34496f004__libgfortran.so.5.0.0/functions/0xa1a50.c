// 功能：内部函数：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000a2024、abort、memcpy，使用字符串 "rank of return array incorrect in RESHAPE int…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：FUN_000a1a50
// 地址：0xa1a50
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000a1a50(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int *param_5,size_t param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;
  int iVar13;
  void *__dest;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int **ppiVar19;
  undefined4 uVar20;
  int *piVar21;
  int iVar22;
  void *__src;
  void *pvVar23;
  undefined4 **ppuVar24;
  int *extraout_r12;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  bool bVar28;
  int *local_2c0;
  int local_2b8;
  int local_2b0;
  void *local_29c;
  int *local_298;
  void *local_294;
  undefined4 *local_284;
  int *local_280;
  int local_27c [13];
  int iStack_248;
  int *local_244 [14];
  int iStack_20c;
  int local_208 [14];
  undefined4 uStack_1d0;
  int *local_1cc;
  int local_1c8 [13];
  undefined4 uStack_194;
  int *local_190;
  int aiStack_18c [13];
  undefined4 auStack_158 [15];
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
  bVar28 = false;
  piVar8 = (int *)*param_3;
  piVar21 = local_a0;
  do {
    iVar6 = *piVar8;
    piVar9 = piVar21 + 1;
    piVar8 = piVar8 + iVar3;
    if (iVar6 < 1) {
      *piVar21 = 0;
      bVar28 = true;
    }
    else {
      *piVar21 = iVar6;
    }
    piVar21 = piVar9;
  } while (piVar9 != local_a0 + iVar2);
  if (*param_1 == 0) {
    piVar21 = &iStack_a4;
    uVar17 = 1;
    piVar8 = param_1;
    do {
      piVar21 = piVar21 + 1;
      iVar3 = *piVar21;
      piVar8[6] = uVar17;
      piVar8[7] = 0;
      piVar9 = piVar8 + 3;
      piVar8[8] = iVar3 + -1;
      uVar17 = iVar3 * uVar17;
      piVar8 = piVar9;
    } while (piVar9 != param_1 + iVar2 * 3);
    param_1[1] = 0;
    iVar3 = FUN_000229a8(uVar17 & ~((int)uVar17 >> 0x1f),param_6);
    *(char *)(param_1 + 4) = (char)iVar2;
    *param_1 = iVar3;
  }
  if (!bVar28) {
    if (param_4 == (undefined4 *)0x0) {
      bVar28 = true;
      local_2b8 = 1;
      local_29c = (void *)0x0;
      local_298 = (int *)0x0;
    }
    else {
      cVar1 = *(char *)(param_4 + 4);
      local_298 = (int *)(int)cVar1;
      bVar28 = false;
      if ((int)local_298 < 1) {
        local_2b8 = 1;
      }
      else {
        puVar5 = auStack_158;
        piVar21 = &iStack_e0;
        local_2b8 = 1;
        piVar8 = local_118;
        puVar4 = param_4;
        do {
          puVar16 = puVar4 + 3;
          iVar6 = puVar4[6];
          iVar3 = (puVar4[8] + 1) - puVar4[7];
          puVar5 = puVar5 + 1;
          *puVar5 = 0;
          if (iVar3 < 1) {
            *piVar8 = 0;
            bVar28 = true;
          }
          else {
            *piVar8 = iVar3;
          }
          piVar21 = piVar21 + 1;
          *piVar21 = iVar6;
          if (iVar6 == local_2b8) {
            local_2b8 = *piVar8 * local_2b8;
          }
          else {
            local_2b8 = 0;
          }
          piVar8 = piVar8 + 1;
          puVar4 = puVar16;
        } while (puVar16 != param_4 + (short)cVar1 * 3);
      }
      local_29c = (void *)*param_4;
    }
    if (DAT_000c49cc != 0) {
      piVar21 = &iStack_a4;
      iVar3 = 0;
      iVar6 = 1;
      piVar8 = param_1;
      do {
        piVar21 = piVar21 + 1;
        iVar13 = (piVar8[8] + 1) - piVar8[7];
        iVar6 = *piVar21 * iVar6;
        if (*piVar21 != iVar13) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect extent in return value of RESHAPE intrinsic in dimension %ld: is %ld, should be %ld"
                     ,iVar3 + 1,iVar13);
        }
        iVar3 = iVar3 + 1;
        piVar8 = piVar8 + 3;
      } while (iVar2 != iVar3);
      iVar3 = 1;
      puVar5 = param_2;
      do {
        piVar21 = puVar5 + 7;
        piVar8 = puVar5 + 8;
        puVar5 = puVar5 + 3;
        uVar17 = (*piVar8 + 1) - *piVar21;
        iVar3 = (uVar17 & ~((int)uVar17 >> 0x1f)) * iVar3;
      } while (puVar5 != param_2 + (short)*(char *)(param_2 + 4) * 3);
      if (iVar3 < iVar6) {
        bVar12 = bVar28;
        if (param_4 == (undefined4 *)0x0) {
          bVar12 = true;
        }
        if (bVar12) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect size in SOURCE argument to RESHAPE intrinsic: is %ld, should be %ld"
                    );
        }
      }
      if (param_5 != (int *)0x0) {
        piVar21 = aiStack_68;
        piVar8 = piVar21 + iVar2;
        do {
          piVar21 = piVar21 + 1;
          *piVar21 = 0;
        } while (piVar21 != piVar8);
        iVar3 = param_5[6];
        iVar6 = 0;
        piVar21 = (int *)*param_5;
        do {
          iVar13 = *piVar21;
          if (iVar2 <= iVar13 + -1 || iVar13 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Value %ld out of range in ORDER argument to RESHAPE intrinsic")
            ;
          }
          if (aiStack_68[iVar13] != 0) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Duplicate value %ld in ORDER argument to RESHAPE intrinsic");
          }
          iVar6 = iVar6 + 1;
          piVar21 = piVar21 + iVar3;
          aiStack_68[iVar13] = 1;
        } while (iVar2 != iVar6);
      }
    }
    iVar6 = 0;
    ppuVar24 = &local_284;
    piVar21 = &iStack_20c;
    piVar8 = &iStack_248;
    iVar3 = 1;
    do {
      iVar13 = iVar6;
      if (param_5 != (int *)0x0) {
        iVar13 = *(int *)(*param_5 + param_5[6] * iVar6 * 4) + -1;
      }
      ppuVar24 = ppuVar24 + 1;
      *ppuVar24 = (undefined4 *)0x0;
      iVar22 = local_a0[iVar13];
      iVar18 = param_1[iVar13 * 3 + 6];
      iVar13 = (param_1[iVar13 * 3 + 8] + 1) - param_1[iVar13 * 3 + 7];
      piVar8 = piVar8 + 1;
      *piVar8 = iVar13;
      piVar21 = piVar21 + 1;
      *piVar21 = iVar18;
      if (iVar13 != iVar22) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("shape and target do not conform");
      }
      if (iVar18 == iVar3) {
        iVar3 = iVar13 * iVar3;
      }
      else {
        iVar3 = 0;
      }
      if (iVar13 < 1) {
        return;
      }
      iVar6 = iVar6 + 1;
    } while (iVar2 != iVar6);
    cVar1 = *(char *)(param_2 + 4);
    piVar8 = (int *)(int)cVar1;
    bVar12 = false;
    iVar6 = 1;
    puVar4 = param_2;
    ppiVar19 = &local_190;
    piVar21 = aiStack_68;
    puVar5 = &uStack_1d0;
    do {
      puVar16 = puVar4 + 3;
      iVar13 = puVar4[6];
      piVar9 = (int *)((puVar4[8] + 1) - puVar4[7]);
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      if ((int)piVar9 < 1) {
        *ppiVar19 = (int *)0x0;
        bVar12 = true;
      }
      else {
        *ppiVar19 = piVar9;
      }
      piVar21 = piVar21 + 1;
      *piVar21 = iVar13;
      if (iVar13 == iVar6) {
        iVar6 = (int)*ppiVar19 * iVar6;
      }
      else {
        iVar6 = 0;
      }
      puVar4 = puVar16;
      ppiVar19 = ppiVar19 + 1;
    } while (puVar16 != param_2 + (short)cVar1 * 3);
    if (iVar6 != 0 && (iVar3 != 0 && local_2b8 != 0)) {
      FUN_000a2024(*param_1,param_6 * iVar3,*param_2,param_6 * iVar6);
      return;
    }
    __dest = (void *)*param_1;
    local_2b0 = aiStack_68[1] * param_6;
    if ((bool)(bVar12 & bVar28)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (bVar12) {
      if (0 < (int)local_298) {
        puVar5 = auStack_158;
        puVar11 = puVar5 + (int)local_298;
        puVar4 = &uStack_11c;
        puVar16 = &uStack_194;
        local_2b0 = param_6 * local_dc[0];
        piVar8 = local_dc;
        piVar21 = aiStack_68;
        puVar7 = &uStack_1d0;
        while( true ) {
          piVar8 = piVar8 + 1;
          puVar5 = puVar5 + 1;
          uVar14 = *puVar5;
          puVar4 = puVar4 + 1;
          uVar20 = *puVar4;
          piVar21 = piVar21 + 1;
          *piVar21 = local_dc[0];
          puVar7 = puVar7 + 1;
          *puVar7 = uVar14;
          puVar16 = puVar16 + 1;
          *puVar16 = uVar20;
          if (puVar5 == puVar11) break;
          local_dc[0] = *piVar8;
        }
      }
      local_294 = local_29c;
      piVar8 = local_298;
    }
    else {
      local_294 = (void *)*param_2;
    }
    if (__dest != (void *)0x0) {
      local_284 = auStack_158;
      puVar5 = local_284 + (int)local_298;
      local_2c0 = local_190;
      piVar21 = local_1cc;
      piVar9 = local_280;
      __src = local_294;
LAB_000a1ce0:
      pvVar23 = (void *)((int)__src + local_2b0);
      piVar27 = (int *)0xa1cef;
      memcpy(__dest,__src,param_6);
      piVar21 = (int *)((int)piVar21 + 1);
      piVar9 = (int *)((int)piVar9 + 1);
      __dest = (void *)((int)__dest + param_6 * local_208[0]);
      piVar10 = local_244[0];
      piVar26 = extraout_r12;
      if (piVar9 != local_244[0]) goto LAB_000a1e8e;
      local_280 = (int *)0x0;
      if (iVar2 != 1) {
        ppiVar19 = local_244;
        piVar9 = local_27c;
        piVar25 = local_208 + 1;
        local_1cc = piVar21;
        iVar3 = (int)local_244[0] * local_208[0];
        do {
          ppiVar19 = ppiVar19 + 1;
          piVar27 = *ppiVar19;
          piVar15 = (int *)(*piVar9 + 1);
          piVar26 = piVar25 + 1;
          iVar6 = *piVar25;
          piVar10 = piVar9 + 1;
          *piVar9 = (int)piVar15;
          __dest = (void *)((int)__dest + (param_6 * iVar6 - param_6 * iVar3));
          if (piVar15 != piVar27) {
            if (piVar21 != local_2c0) goto LAB_000a1dae;
            goto LAB_000a1d54;
          }
          iVar3 = (int)piVar15 * iVar6;
          *piVar9 = 0;
          piVar9 = piVar10;
          piVar25 = piVar26;
        } while (local_27c + iVar2 + -1 != piVar10);
      }
      if (piVar21 == local_2c0) {
        __dest = (void *)0x0;
        goto LAB_000a1d54;
      }
    }
  }
  return;
LAB_000a1e8e:
  __src = pvVar23;
  local_280 = piVar9;
  if (piVar21 == local_2c0) {
LAB_000a1d54:
    bVar28 = piVar8 != (int *)0x1;
    if (bVar28) {
      piVar21 = aiStack_68 + 2;
      piVar27 = aiStack_18c;
      piVar10 = local_1c8;
    }
    local_1cc = (int *)0x0;
    if (bVar28) {
      piVar26 = (int *)0x1;
    }
    iVar3 = aiStack_68[1] * (int)local_2c0;
    if (bVar28) {
      do {
        iVar13 = *piVar27;
        iVar18 = *piVar10 + 1;
        iVar6 = *piVar21;
        *piVar10 = iVar18;
        pvVar23 = (void *)((int)pvVar23 + (param_6 * iVar6 - param_6 * iVar3));
        if (iVar18 != iVar13) goto LAB_000a1dac;
        iVar3 = iVar18 * iVar6;
        piVar26 = (int *)((int)piVar26 + 1);
        *piVar10 = 0;
        piVar10 = piVar10 + 1;
        piVar21 = piVar21 + 1;
        piVar27 = piVar27 + 1;
      } while (piVar8 != piVar26);
    }
    pvVar23 = local_29c;
    if (local_294 == (void *)0x0 || param_4 == (undefined4 *)0x0) {
    }
    else if ((int)local_298 < 1) {
      local_294 = (void *)0x0;
      piVar8 = local_298;
    }
    else {
      puVar7 = &uStack_11c;
      puVar4 = &uStack_194;
      piVar21 = &iStack_e0;
      piVar8 = aiStack_68;
      puVar11 = &uStack_1d0;
      puVar16 = local_284;
      do {
        puVar16 = puVar16 + 1;
        puVar7 = puVar7 + 1;
        uVar14 = *puVar7;
        piVar21 = piVar21 + 1;
        iVar3 = *piVar21;
        puVar11 = puVar11 + 1;
        *puVar11 = *puVar16;
        puVar4 = puVar4 + 1;
        *puVar4 = uVar14;
        piVar8 = piVar8 + 1;
        *piVar8 = iVar3;
      } while (puVar5 != puVar16);
      local_294 = (void *)0x0;
      local_2b0 = aiStack_68[1] * param_6;
      piVar8 = local_298;
    }
LAB_000a1dac:
    if (__dest == (void *)0x0) {
      return;
    }
LAB_000a1dae:
    local_2c0 = local_190;
    piVar21 = local_1cc;
    piVar9 = local_280;
    __src = pvVar23;
  }
  goto LAB_000a1ce0;
}
