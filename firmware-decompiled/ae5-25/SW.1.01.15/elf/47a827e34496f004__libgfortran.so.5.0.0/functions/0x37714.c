// 功能：实现 _gfortran_mminloc0_8_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、SBORROW4、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_8_i8
// 地址：0x37714
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc0_8_i8(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  bool bVar25;
  undefined8 uVar26;
  uint local_158;
  uint local_150;
  uint uStack_14c;
  undefined4 local_11c;
  int local_118 [6];
  uint uStack_100;
  uint uStack_fc;
  undefined8 *puStack_f8;
  int iStack_f4;
  int iStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int iStack_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar17 = (int)*(char *)(param_2 + 4);
    iStack_f4 = param_4;
    if (iVar17 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puStack_f8 = (undefined8 *)*param_1;
    if ((undefined8 *)*param_1 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar17 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puStack_f8 = (undefined8 *)FUN_000229a8(iVar17,8);
      *param_1 = (int)puStack_f8;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      puStack_f8 = (undefined8 *)*param_1;
    }
    iVar1 = param_1[6];
    piVar22 = &iStack_68;
    piVar7 = &iStack_a4;
    piVar8 = &iStack_e0;
    puVar11 = param_2;
    iVar24 = 0;
    while( true ) {
      iVar4 = puVar11[6];
      iVar13 = (puVar11[8] + 1) - puVar11[7];
      piVar8 = piVar8 + 1;
      *piVar8 = 0;
      piVar7 = piVar7 + 1;
      *piVar7 = iVar13;
      piVar22 = piVar22 + 1;
      *piVar22 = iVar4;
      if (iVar13 < 1) {
        iVar24 = 0;
        do {
          iVar24 = iVar24 + 1;
          *puStack_f8 = 0;
          puStack_f8 = puStack_f8 + iVar1;
        } while (iVar17 != iVar24);
        return;
      }
      puVar11 = puVar11 + 3;
      if (iVar17 == iVar24 + 1) break;
      iVar24 = iVar24 + 1;
    }
    puVar15 = (uint *)*param_2;
    iVar13 = 0;
    puVar2 = puStack_f8;
    do {
      bVar25 = iVar24 != iVar13;
      *(undefined4 *)puVar2 = 1;
      *(undefined4 *)((int)puVar2 + 4) = 0;
      iVar13 = iVar13 + 1;
      puVar2 = puVar2 + iVar1;
    } while (bVar25);
    if (puVar15 == (uint *)0x0) {
      return;
    }
    piVar8 = local_dc + iVar17;
    piStack_ec = local_dc;
    iStack_f0 = local_64[0];
    uStack_100 = 0xffffffff;
    uStack_fc = 0x7fffffff;
    piStack_e8 = local_64 + 1;
    do {
      iVar17 = local_dc[0];
      if (iStack_f4 == 0) {
        iStack_e4 = local_dc[0];
        puVar3 = puVar15;
        do {
          uVar9 = *puVar3;
          uVar12 = puVar3[1];
          if ((int)((uVar12 - uStack_fc) - (uint)(uVar9 < uStack_100)) < 0 !=
              (SBORROW4(uVar12,uStack_fc) != SBORROW4(uVar12 - uStack_fc,(uint)(uVar9 < uStack_100))
              )) {
            uStack_100 = uVar9;
            uStack_fc = uVar12;
            piVar7 = local_dc;
            puVar2 = puStack_f8;
            iVar13 = local_dc[0];
            while( true ) {
              piVar7 = piVar7 + 1;
              uVar26 = VectorShiftRight(CONCAT44(iVar13 + 1,iVar13 + 1),0x20);
              *puVar2 = uVar26;
              puVar2 = puVar2 + iVar1;
              if (piVar8 == piVar7) break;
              iVar13 = *piVar7;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          puVar3 = puVar3 + local_64[0] * 2;
        } while (local_dc[0] != local_a0[0]);
      }
      else {
        iStack_e4 = local_dc[0];
        puVar3 = puVar15;
        do {
          uVar9 = *puVar3;
          uVar12 = puVar3[1];
          if ((int)((uStack_fc - uVar12) - (uint)(uStack_100 < uVar9)) < 0 ==
              (SBORROW4(uStack_fc,uVar12) != SBORROW4(uStack_fc - uVar12,(uint)(uStack_100 < uVar9))
              )) {
            uStack_100 = uVar9;
            uStack_fc = uVar12;
            piVar7 = local_dc;
            iVar13 = local_dc[0];
            puVar2 = puStack_f8;
            while( true ) {
              piVar7 = piVar7 + 1;
              uVar26 = VectorShiftRight(CONCAT44(iVar13 + 1,iVar13 + 1),0x20);
              *puVar2 = uVar26;
              puVar2 = puVar2 + iVar1;
              if (piVar7 == piVar8) break;
              iVar13 = *piVar7;
            }
          }
          local_dc[0] = local_dc[0] + 1;
          puVar3 = puVar3 + local_64[0] * 2;
        } while (local_dc[0] != local_a0[0]);
      }
      puVar15 = (uint *)(local_64[0] * 8 * (local_a0[0] - iVar17) + (int)puVar15);
      iVar4 = 0;
      iVar17 = local_a0[0];
      piVar7 = local_dc;
      iVar13 = local_64[0];
      piVar22 = local_64 + 1;
      do {
        bVar25 = iVar4 == iVar24;
        iVar14 = iVar17 * iVar13;
        iVar4 = iVar4 + 1;
        piVar19 = piVar7 + 1;
        *piVar7 = 0;
        if (bVar25) {
          return;
        }
        iVar13 = *piVar22;
        iVar21 = *piVar19;
        iVar17 = local_a0[iVar4];
        *piVar19 = iVar21 + 1;
        puVar15 = puVar15 + (iVar13 - iVar14) * 2;
        piVar7 = piVar19;
        piVar22 = piVar22 + 1;
      } while (iVar21 + 1 == iVar17);
    } while( true );
  }
  iVar17 = (int)*(char *)(param_2 + 4);
  if (iVar17 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar17 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar24 = FUN_000229a8(iVar17,8);
    *param_1 = iVar24;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
  }
  iVar24 = param_3[2];
  pcVar16 = (char *)*param_3;
  uVar9 = iVar24 - 1;
  uVar12 = iVar24 - 4U & 0xfffffffb;
  bVar25 = uVar12 == 0;
  if (bVar25 || (iVar24 == 1 || uVar9 == 1)) {
    uVar12 = 1;
  }
  if (!bVar25 && 1 < uVar9) {
    uVar12 = 0;
  }
  if ((bVar25 || iVar24 != 1) && (!bVar25 && uVar9 != 1)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  iVar13 = param_1[6];
  piVar7 = &iStack_a4;
  piVar22 = &iStack_68;
  piVar8 = &iStack_e0;
  puVar11 = &local_11c;
  param_1 = (int *)*param_1;
  puVar10 = param_2;
  iVar1 = 0;
  while( true ) {
    iVar4 = param_3[6];
    iVar21 = puVar10[7];
    iVar14 = puVar10[8];
    puVar11 = puVar11 + 1;
    *puVar11 = 0;
    iVar21 = (iVar14 + 1) - iVar21;
    iVar14 = puVar10[6];
    piVar8 = piVar8 + 1;
    *piVar8 = iVar21;
    piVar7 = piVar7 + 1;
    *piVar7 = iVar14;
    piVar22 = piVar22 + 1;
    *piVar22 = iVar24 * iVar4;
    if (iVar21 < 1) {
      iVar24 = 0;
      do {
        iVar24 = iVar24 + 1;
        param_1[0] = 0;
        param_1[1] = 0;
        param_1 = param_1 + iVar13 * 2;
      } while (iVar17 != iVar24);
      return;
    }
    puVar10 = puVar10 + 3;
    param_3 = param_3 + 3;
    if (iVar17 == iVar1 + 1) break;
    iVar1 = iVar1 + 1;
  }
  iVar24 = 0;
  puVar15 = (uint *)*param_2;
  piVar8 = param_1;
  do {
    bVar25 = iVar1 != iVar24;
    piVar8[0] = 0;
    piVar8[1] = 0;
    iVar24 = iVar24 + 1;
    piVar8 = piVar8 + iVar13 * 2;
  } while (bVar25);
  if (puVar15 == (uint *)0x0) {
    return;
  }
  local_158 = 0;
  local_150 = 0xffffffff;
  uStack_14c = 0x7fffffff;
LAB_000378c0:
  iVar24 = local_118[0];
  uVar9 = local_158;
  while (*pcVar16 == '\0') {
    iVar24 = iVar24 + 1;
    puVar15 = puVar15 + local_a0[0] * 2;
    pcVar16 = pcVar16 + local_64[0];
    if (iVar24 == local_dc[0]) {
      local_118[0] = local_dc[0];
      goto LAB_0003784c;
    }
    uVar9 = uVar12;
  }
  if (uVar9 != 0) {
    local_118[0] = iVar24;
  }
  local_150 = *puVar15;
  uStack_14c = puVar15[1];
  piVar8 = local_118;
  piVar7 = param_1;
  iVar24 = local_118[0];
  while( true ) {
    piVar8 = piVar8 + 1;
    *piVar7 = iVar24 + 1;
    piVar7[1] = iVar24 + 1 >> 0x1f;
    piVar7 = piVar7 + iVar13 * 2;
    if (local_118 + iVar17 == piVar8) break;
    iVar24 = *piVar8;
  }
  local_158 = 1;
  if (param_4 != 0) goto LAB_0003782c;
  do {
    pcVar6 = pcVar16;
    iVar24 = local_118[0];
    puVar3 = puVar15;
    do {
      if (*pcVar6 != '\0') {
        uVar9 = *puVar3;
        uVar23 = puVar3[1];
        if ((int)((uVar23 - uStack_14c) - (uint)(uVar9 < local_150)) < 0 !=
            (SBORROW4(uVar23,uStack_14c) != SBORROW4(uVar23 - uStack_14c,(uint)(uVar9 < local_150)))
           ) {
          piVar8 = local_118;
          iVar4 = iVar24;
          piVar7 = param_1;
          iVar14 = 0;
          while( true ) {
            piVar8 = piVar8 + 1;
            uVar26 = VectorShiftRight(CONCAT44(iVar4 + 1,iVar4 + 1),0x20);
            *(undefined8 *)piVar7 = uVar26;
            piVar7 = piVar7 + iVar13 * 2;
            if (iVar1 <= iVar14) break;
            iVar4 = *piVar8;
            iVar14 = iVar14 + 1;
          }
          local_150 = uVar9;
          uStack_14c = uVar23;
        }
      }
      iVar24 = iVar24 + 1;
      puVar3 = puVar3 + local_a0[0] * 2;
      pcVar6 = pcVar6 + local_64[0];
    } while (iVar24 != local_dc[0]);
    puVar15 = (uint *)((local_dc[0] - local_118[0]) * local_a0[0] * 8 + (int)puVar15);
    pcVar16 = pcVar16 + (local_dc[0] - local_118[0]) * local_64[0];
    local_118[0] = iVar24;
LAB_0003784c:
    while( true ) {
      iVar21 = 0;
      iVar24 = local_64[0];
      piVar7 = local_118;
      iVar4 = local_a0[0];
      iVar14 = local_dc[0];
      piVar8 = local_a0;
      do {
        piVar8 = piVar8 + 1;
        bVar25 = iVar21 == iVar1;
        iVar20 = iVar14 * iVar4;
        iVar21 = iVar21 + 1;
        iVar18 = iVar24 * iVar14;
        piVar22 = piVar7 + 1;
        *piVar7 = 0;
        if (bVar25) {
          return;
        }
        iVar5 = *piVar22;
        iVar4 = *piVar8;
        iVar14 = local_dc[iVar21];
        iVar24 = local_64[iVar21];
        *piVar22 = iVar5 + 1;
        puVar15 = puVar15 + (iVar4 - iVar20) * 2;
        pcVar16 = pcVar16 + (iVar24 - iVar18);
        piVar7 = piVar22;
      } while (iVar5 + 1 == iVar14);
      if (local_158 == 0) goto LAB_000378c0;
      if (param_4 == 0) break;
LAB_0003782c:
      iVar24 = local_118[0];
      puVar3 = puVar15;
      do {
        if (*pcVar16 != '\0') {
          uVar9 = *puVar3;
          uVar23 = puVar3[1];
          if ((int)((uStack_14c - uVar23) - (uint)(local_150 < uVar9)) < 0 ==
              (SBORROW4(uStack_14c,uVar23) !=
              SBORROW4(uStack_14c - uVar23,(uint)(local_150 < uVar9)))) {
            piVar8 = local_118;
            piVar7 = param_1;
            iVar4 = iVar24;
            iVar14 = 0;
            while( true ) {
              piVar8 = piVar8 + 1;
              uVar26 = VectorShiftRight(CONCAT44(iVar4 + 1,iVar4 + 1),0x20);
              *(undefined8 *)piVar7 = uVar26;
              piVar7 = piVar7 + iVar13 * 2;
              if (iVar1 <= iVar14) break;
              iVar4 = *piVar8;
              iVar14 = iVar14 + 1;
            }
            local_150 = uVar9;
            uStack_14c = uVar23;
          }
        }
        iVar24 = iVar24 + 1;
        puVar3 = puVar3 + local_a0[0] * 2;
      } while (iVar24 != local_dc[0]);
      puVar15 = (uint *)(local_a0[0] * 8 * (local_dc[0] - local_118[0]) + (int)puVar15);
      local_118[0] = iVar24;
    }
  } while( true );
}
