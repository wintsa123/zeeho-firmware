// 功能：实现 _gfortran_maxloc0_8_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_maxloc0_8_i4
// 地址：0x28108
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc0_8_i4(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 *local_f8;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  undefined4 uStack_68;
  int local_64 [16];

  iVar12 = (int)*(char *)(param_2 + 4);
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_f8 = (undefined8 *)*param_1;
  if (local_f8 == (undefined8 *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar12 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_f8 = (undefined8 *)FUN_000229a8(iVar12,8);
    *param_1 = local_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    local_f8 = (undefined8 *)*param_1;
  }
  iVar1 = param_1[6];
  puVar18 = &uStack_68;
  piVar17 = &iStack_a4;
  puVar3 = &uStack_e0;
  puVar6 = param_2;
  iVar11 = 0;
  while( true ) {
    uVar16 = puVar6[6];
    iVar9 = (puVar6[8] + 1) - puVar6[7];
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    piVar17 = piVar17 + 1;
    *piVar17 = iVar9;
    puVar18 = puVar18 + 1;
    *puVar18 = uVar16;
    if (iVar9 < 1) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        *local_f8 = 0;
        local_f8 = local_f8 + iVar1;
      } while (iVar12 != iVar11);
      return;
    }
    puVar6 = puVar6 + 3;
    if (iVar12 == iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  piVar17 = (int *)*param_2;
  iVar9 = 0;
  puVar4 = local_f8;
  do {
    bVar19 = iVar11 != iVar9;
    *(undefined4 *)puVar4 = 1;
    *(undefined4 *)((int)puVar4 + 4) = 0;
    iVar9 = iVar9 + 1;
    puVar4 = puVar4 + iVar1;
  } while (bVar19);
  if (piVar17 == (int *)0x0) {
    return;
  }
  iVar9 = -0x80000000;
  piVar7 = local_dc + iVar12;
  do {
    iVar12 = local_dc[0];
    piVar5 = piVar17;
    if (param_3 == 0) {
      iVar13 = *piVar17;
      if (iVar9 < iVar13) goto LAB_00028230;
      while( true ) {
        local_dc[0] = local_dc[0] + 1;
        piVar5 = piVar5 + local_64[0];
        if (local_dc[0] == local_a0[0]) break;
        iVar13 = *piVar5;
        if (iVar9 < iVar13) {
LAB_00028230:
          piVar14 = local_dc;
          puVar4 = local_f8;
          iVar9 = local_dc[0];
          while( true ) {
            piVar14 = piVar14 + 1;
            uVar20 = VectorShiftRight(CONCAT44(iVar9 + 1,iVar9 + 1),0x20);
            *puVar4 = uVar20;
            puVar4 = puVar4 + iVar1;
            if (piVar7 == piVar14) break;
            iVar9 = *piVar14;
          }
          iVar9 = iVar13;
        }
      }
    }
    else {
      do {
        iVar13 = *piVar5;
        if (iVar9 <= iVar13) {
          piVar14 = local_dc;
          puVar4 = local_f8;
          iVar9 = local_dc[0];
          while( true ) {
            piVar14 = piVar14 + 1;
            uVar20 = VectorShiftRight(CONCAT44(iVar9 + 1,iVar9 + 1),0x20);
            *puVar4 = uVar20;
            puVar4 = puVar4 + iVar1;
            if (piVar14 == piVar7) break;
            iVar9 = *piVar14;
          }
          iVar9 = iVar13;
        }
        local_dc[0] = local_dc[0] + 1;
        piVar5 = piVar5 + local_64[0];
      } while (local_dc[0] != local_a0[0]);
    }
    iVar2 = 0;
    piVar17 = (int *)(local_64[0] * 4 * (local_a0[0] - iVar12) + (int)piVar17);
    iVar12 = local_a0[0];
    piVar14 = local_dc;
    iVar13 = local_64[0];
    piVar5 = local_64;
    do {
      piVar5 = piVar5 + 1;
      bVar19 = iVar2 == iVar11;
      iVar10 = iVar12 * iVar13;
      iVar2 = iVar2 + 1;
      piVar15 = piVar14 + 1;
      *piVar14 = 0;
      if (bVar19) {
        return;
      }
      iVar13 = *piVar5;
      iVar8 = *piVar15;
      iVar12 = local_a0[iVar2];
      *piVar15 = iVar8 + 1;
      piVar17 = piVar17 + (iVar13 - iVar10);
      piVar14 = piVar15;
    } while (iVar8 + 1 == iVar12);
  } while( true );
}
