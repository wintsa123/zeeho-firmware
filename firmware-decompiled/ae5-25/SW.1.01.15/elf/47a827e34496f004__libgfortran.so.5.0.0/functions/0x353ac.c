// 功能：实现 _gfortran_minloc0_8_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_minloc0_8_i1
// 地址：0x353ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc0_8_i1(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  char *pcVar16;
  int *piVar17;
  int *piVar18;
  char cVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 *local_f4;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  undefined4 uStack_68;
  int local_64 [16];

  iVar14 = (int)*(char *)(param_2 + 4);
  if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_f4 = (undefined8 *)*param_1;
  if (local_f4 == (undefined8 *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar14 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_f4 = (undefined8 *)FUN_000229a8(iVar14,8);
    *param_1 = local_f4;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    local_f4 = (undefined8 *)*param_1;
  }
  iVar2 = param_1[6];
  puVar20 = &uStack_68;
  piVar17 = &iStack_a4;
  puVar4 = &uStack_e0;
  puVar9 = param_2;
  iVar13 = 0;
  while( true ) {
    uVar15 = puVar9[6];
    iVar11 = (puVar9[8] + 1) - puVar9[7];
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    piVar17 = piVar17 + 1;
    *piVar17 = iVar11;
    puVar20 = puVar20 + 1;
    *puVar20 = uVar15;
    if (iVar11 < 1) {
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        *local_f4 = 0;
        local_f4 = local_f4 + iVar2;
      } while (iVar14 != iVar13);
      return;
    }
    puVar9 = puVar9 + 3;
    if (iVar14 == iVar13 + 1) break;
    iVar13 = iVar13 + 1;
  }
  pcVar16 = (char *)*param_2;
  iVar11 = 0;
  puVar5 = local_f4;
  do {
    bVar21 = iVar13 != iVar11;
    *(undefined4 *)puVar5 = 1;
    *(undefined4 *)((int)puVar5 + 4) = 0;
    iVar11 = iVar11 + 1;
    puVar5 = puVar5 + iVar2;
  } while (bVar21);
  if (pcVar16 == (char *)0x0) {
    return;
  }
  cVar19 = '\x7f';
  piVar17 = local_dc + iVar14;
  do {
    iVar14 = local_dc[0];
    pcVar6 = pcVar16;
    if (param_3 == 0) {
      cVar1 = *pcVar16;
      if (*pcVar16 < cVar19) goto LAB_000354d6;
      while( true ) {
        local_dc[0] = local_dc[0] + 1;
        pcVar6 = pcVar6 + local_64[0];
        if (local_dc[0] == local_a0[0]) break;
        cVar1 = *pcVar6;
        if (*pcVar6 < cVar19) {
LAB_000354d6:
          cVar19 = cVar1;
          piVar18 = local_dc;
          puVar5 = local_f4;
          iVar11 = local_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar11 + 1,iVar11 + 1),0x20);
            *puVar5 = uVar22;
            puVar5 = puVar5 + iVar2;
            if (piVar17 == piVar18) break;
            iVar11 = *piVar18;
          }
        }
      }
    }
    else {
      do {
        cVar1 = *pcVar6;
        if (cVar1 <= cVar19) {
          piVar18 = local_dc;
          puVar5 = local_f4;
          iVar11 = local_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar11 + 1,iVar11 + 1),0x20);
            *puVar5 = uVar22;
            puVar5 = puVar5 + iVar2;
            cVar19 = cVar1;
            if (piVar18 == piVar17) break;
            iVar11 = *piVar18;
          }
        }
        local_dc[0] = local_dc[0] + 1;
        pcVar6 = pcVar6 + local_64[0];
      } while (local_dc[0] != local_a0[0]);
    }
    iVar10 = 0;
    pcVar16 = pcVar16 + local_64[0] * (local_a0[0] - iVar14);
    piVar7 = local_dc;
    iVar14 = local_64[0];
    iVar11 = local_a0[0];
    piVar18 = local_64;
    do {
      piVar18 = piVar18 + 1;
      bVar21 = iVar10 == iVar13;
      iVar3 = iVar11 * iVar14;
      iVar10 = iVar10 + 1;
      piVar8 = piVar7 + 1;
      *piVar7 = 0;
      if (bVar21) {
        return;
      }
      iVar12 = *piVar8;
      iVar11 = local_a0[iVar10];
      iVar14 = *piVar18;
      *piVar8 = iVar12 + 1;
      pcVar16 = pcVar16 + (iVar14 - iVar3);
      piVar7 = piVar8;
    } while (iVar12 + 1 == iVar11);
  } while( true );
}
