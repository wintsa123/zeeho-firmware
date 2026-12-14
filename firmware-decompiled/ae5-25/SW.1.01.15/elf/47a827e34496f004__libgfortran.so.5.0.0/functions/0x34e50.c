// 功能：实现 _gfortran_minloc0_4_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_minloc0_4_i1
// 地址：0x34e50
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc0_4_i1(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  char cVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  char *pcVar17;
  int *piVar18;
  undefined4 *puVar19;
  bool bVar20;
  int *local_f4;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  undefined4 uStack_68;
  int local_64 [16];

  iVar15 = (int)*(char *)(param_2 + 4);
  if (iVar15 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_f4 = (int *)*param_1;
  if (local_f4 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar15 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_f4 = (int *)FUN_000229a8(iVar15,4);
    *param_1 = local_f4;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    local_f4 = (int *)*param_1;
  }
  iVar2 = param_1[6];
  puVar19 = &uStack_68;
  piVar6 = &iStack_a4;
  puVar5 = &uStack_e0;
  puVar10 = param_2;
  iVar14 = 0;
  while( true ) {
    uVar16 = puVar10[6];
    iVar12 = (puVar10[8] + 1) - puVar10[7];
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar12;
    puVar19 = puVar19 + 1;
    *puVar19 = uVar16;
    if (iVar12 < 1) {
      iVar14 = 0;
      do {
        iVar14 = iVar14 + 1;
        *local_f4 = 0;
        local_f4 = local_f4 + iVar2;
      } while (iVar15 != iVar14);
      return;
    }
    puVar10 = puVar10 + 3;
    if (iVar15 == iVar14 + 1) break;
    iVar14 = iVar14 + 1;
  }
  pcVar17 = (char *)*param_2;
  iVar12 = 0;
  piVar6 = local_f4;
  do {
    bVar20 = iVar14 != iVar12;
    *piVar6 = 1;
    iVar12 = iVar12 + 1;
    piVar6 = piVar6 + iVar2;
  } while (bVar20);
  if (pcVar17 == (char *)0x0) {
    return;
  }
  cVar9 = '\x7f';
  piVar6 = local_dc + iVar15;
  do {
    iVar15 = local_dc[0];
    if (param_3 == 0) {
      pcVar7 = pcVar17;
      do {
        cVar1 = *pcVar7;
        if (cVar1 < cVar9) {
          piVar18 = local_dc;
          piVar4 = local_f4;
          iVar12 = local_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            *piVar4 = iVar12 + 1;
            piVar4 = piVar4 + iVar2;
            cVar9 = cVar1;
            if (piVar6 == piVar18) break;
            iVar12 = *piVar18;
          }
        }
        local_dc[0] = local_dc[0] + 1;
        pcVar7 = pcVar7 + local_64[0];
      } while (local_dc[0] != local_a0[0]);
    }
    else {
      pcVar7 = pcVar17;
      do {
        cVar1 = *pcVar7;
        if (cVar1 <= cVar9) {
          piVar18 = local_dc;
          piVar4 = local_f4;
          iVar12 = local_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            *piVar4 = iVar12 + 1;
            piVar4 = piVar4 + iVar2;
            cVar9 = cVar1;
            if (piVar6 == piVar18) break;
            iVar12 = *piVar18;
          }
        }
        local_dc[0] = local_dc[0] + 1;
        pcVar7 = pcVar7 + local_64[0];
      } while (local_dc[0] != local_a0[0]);
    }
    pcVar17 = pcVar17 + local_64[0] * (local_a0[0] - iVar15);
    iVar11 = 0;
    piVar4 = local_dc;
    iVar15 = local_64[0];
    iVar12 = local_a0[0];
    piVar18 = local_64;
    do {
      piVar18 = piVar18 + 1;
      bVar20 = iVar11 == iVar14;
      iVar3 = iVar12 * iVar15;
      iVar11 = iVar11 + 1;
      piVar8 = piVar4 + 1;
      *piVar4 = 0;
      if (bVar20) {
        return;
      }
      iVar13 = *piVar8;
      iVar12 = local_a0[iVar11];
      iVar15 = *piVar18;
      *piVar8 = iVar13 + 1;
      pcVar17 = pcVar17 + (iVar15 - iVar3);
      piVar4 = piVar8;
    } while (iVar13 + 1 == iVar12);
  } while( true );
}
