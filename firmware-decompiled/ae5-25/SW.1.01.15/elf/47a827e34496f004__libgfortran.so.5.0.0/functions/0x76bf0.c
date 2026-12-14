// 功能：实现 _gfortran_mminloc0_8_s4：处理相关业务逻辑；调用 _gfortran_minloc0_8_s4、_gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_8_s4
// 地址：0x76bf0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mminloc0_8_s4(int *param_1,int *param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int **ppiVar3;
  int **ppiVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  int local_148;
  int *local_11c;
  int *local_118 [14];
  int iStack_e0;
  int *local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    _gfortran_minloc0_8_s4(param_1,param_2,param_4);
    return;
  }
  iVar9 = (int)(char)param_2[4];
  if (iVar9 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar9 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar15 = FUN_000229a8(iVar9,8);
    *param_1 = iVar15;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
  }
  iVar15 = param_3[2];
  pcVar13 = (char *)*param_3;
  bVar18 = (iVar15 - 4U & 0xfffffffb) == 0;
  if ((bVar18 || iVar15 != 1) && (!bVar18 && iVar15 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  iVar1 = param_1[6];
  param_1 = (int *)*param_1;
  piVar7 = &iStack_a4;
  piVar17 = &iStack_68;
  piVar16 = &iStack_e0;
  ppiVar3 = &local_11c;
  piVar6 = param_2;
  iVar14 = 0;
  while( true ) {
    iVar8 = piVar6[8];
    iVar2 = piVar6[6];
    iVar5 = param_3[6];
    ppiVar3 = ppiVar3 + 1;
    *ppiVar3 = (int *)0x0;
    iVar8 = (iVar8 + 1) - piVar6[7];
    piVar17 = piVar17 + 1;
    *piVar17 = iVar15 * iVar5;
    piVar16 = piVar16 + 1;
    *piVar16 = iVar8;
    piVar7 = piVar7 + 1;
    *piVar7 = param_5 * iVar2;
    if (iVar8 < 1) {
      iVar15 = 0;
      do {
        iVar15 = iVar15 + 1;
        param_1[0] = 0;
        param_1[1] = 0;
        param_1 = param_1 + iVar1 * 2;
      } while (iVar9 != iVar15);
      return;
    }
    piVar6 = piVar6 + 3;
    param_3 = param_3 + 3;
    if (iVar9 == iVar14 + 1) break;
    iVar14 = iVar14 + 1;
  }
  iVar15 = 0;
  iVar2 = *param_2;
  piVar16 = param_1;
  do {
    bVar18 = iVar14 != iVar15;
    piVar16[0] = 0;
    piVar16[1] = 0;
    iVar15 = iVar15 + 1;
    piVar16 = piVar16 + iVar1 * 2;
  } while (bVar18);
  if (iVar2 == 0) {
    return;
  }
  local_11c = local_a0 + 1;
  local_148 = 0;
  do {
    piVar16 = local_118[0];
    pcVar11 = pcVar13;
    iVar15 = iVar2;
    do {
      piVar17 = local_118[0];
      if (*pcVar11 == '\0') goto LAB_00076d2a;
      if (local_148 == 0) {
LAB_00076d5a:
        ppiVar3 = local_118;
        piVar7 = piVar17;
        piVar6 = param_1;
        while( true ) {
          ppiVar3 = ppiVar3 + 1;
          *piVar6 = (int)piVar7 + 1;
          piVar6[1] = (int)piVar7 + 1 >> 0x1f;
          piVar6 = piVar6 + iVar1 * 2;
          if (local_118 + iVar9 == ppiVar3) break;
          piVar7 = *ppiVar3;
        }
        local_148 = iVar15;
      }
      else if (param_4 == 0) {
        iVar5 = FUN_000a0344(iVar15,local_148,param_5);
        if (iVar5 < 0) goto LAB_00076d5a;
      }
      else {
        iVar5 = FUN_000a0344(iVar15,local_148,param_5);
        if (iVar5 < 1) goto LAB_00076d5a;
      }
LAB_00076d2a:
      local_118[0] = (int *)((int)piVar17 + 1);
      pcVar11 = pcVar11 + local_64[0];
      iVar15 = iVar15 + local_a0[0] * 4;
    } while (local_118[0] != local_dc[0]);
    iVar8 = 0;
    iVar2 = local_a0[0] * 4 * ((int)local_dc[0] - (int)piVar16) + iVar2;
    pcVar13 = pcVar13 + local_64[0] * ((int)local_dc[0] - (int)piVar16);
    ppiVar3 = local_118;
    iVar15 = local_64[0];
    iVar5 = local_a0[0];
    piVar16 = local_dc[0];
    piVar17 = local_11c;
    do {
      bVar18 = iVar8 == iVar14;
      ppiVar4 = ppiVar3 + 1;
      *ppiVar3 = (int *)0x0;
      iVar12 = (int)piVar16 * iVar5;
      iVar8 = iVar8 + 1;
      iVar10 = iVar15 * (int)piVar16;
      if (bVar18) {
        return;
      }
      piVar7 = *ppiVar4;
      iVar5 = *piVar17;
      piVar16 = local_dc[iVar8];
      iVar15 = local_64[iVar8];
      *ppiVar4 = (int *)((int)piVar7 + 1);
      iVar2 = iVar2 + (iVar5 - iVar12) * 4;
      pcVar13 = pcVar13 + (iVar15 - iVar10);
      ppiVar3 = ppiVar4;
      piVar17 = piVar17 + 1;
    } while ((int *)((int)piVar7 + 1) == piVar16);
  } while( true );
}
