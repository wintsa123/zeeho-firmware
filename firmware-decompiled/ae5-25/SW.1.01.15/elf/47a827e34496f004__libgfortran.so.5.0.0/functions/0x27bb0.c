// 功能：实现 _gfortran_maxloc0_4_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_maxloc0_4_i4
// 地址：0x27bb0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc0_4_i4(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int *local_f8;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar12 = (int)(char)param_2[4];
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_f8 = (int *)*param_1;
  if (local_f8 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar12 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_f8 = (int *)FUN_000229a8(iVar12,4);
    *param_1 = local_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    local_f8 = (int *)*param_1;
  }
  iVar1 = param_1[6];
  piVar6 = &iStack_68;
  piVar5 = &iStack_a4;
  puVar4 = &uStack_e0;
  piVar7 = param_2;
  iVar11 = 0;
  while( true ) {
    iVar13 = piVar7[6];
    iVar9 = (piVar7[8] + 1) - piVar7[7];
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar9;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar13;
    if (iVar9 < 1) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        *local_f8 = 0;
        local_f8 = local_f8 + iVar1;
      } while (iVar12 != iVar11);
      return;
    }
    piVar7 = piVar7 + 3;
    if (iVar12 == iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  param_2 = (int *)*param_2;
  iVar9 = 0;
  piVar5 = local_f8;
  do {
    bVar14 = iVar11 != iVar9;
    *piVar5 = 1;
    iVar9 = iVar9 + 1;
    piVar5 = piVar5 + iVar1;
  } while (bVar14);
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar9 = -0x80000000;
  piVar5 = local_dc + iVar12;
  do {
    iVar12 = local_dc[0];
    if (param_3 == 0) {
      piVar6 = param_2;
      do {
        iVar13 = *piVar6;
        if (iVar9 < iVar13) {
          piVar7 = local_dc;
          piVar3 = local_f8;
          iVar9 = local_dc[0];
          while( true ) {
            piVar7 = piVar7 + 1;
            *piVar3 = iVar9 + 1;
            piVar3 = piVar3 + iVar1;
            if (piVar5 == piVar7) break;
            iVar9 = *piVar7;
          }
          iVar9 = iVar13;
        }
        local_dc[0] = local_dc[0] + 1;
        piVar6 = piVar6 + local_64[0];
      } while (local_dc[0] != local_a0[0]);
    }
    else {
      piVar6 = param_2;
      do {
        iVar13 = *piVar6;
        if (iVar9 <= iVar13) {
          piVar7 = local_dc;
          piVar3 = local_f8;
          iVar9 = local_dc[0];
          while( true ) {
            piVar7 = piVar7 + 1;
            *piVar3 = iVar9 + 1;
            piVar3 = piVar3 + iVar1;
            if (piVar5 == piVar7) break;
            iVar9 = *piVar7;
          }
          iVar9 = iVar13;
        }
        local_dc[0] = local_dc[0] + 1;
        piVar6 = piVar6 + local_64[0];
      } while (local_dc[0] != local_a0[0]);
    }
    param_2 = (int *)(local_64[0] * 4 * (local_a0[0] - iVar12) + (int)param_2);
    iVar2 = 0;
    iVar12 = local_a0[0];
    piVar7 = local_dc;
    iVar13 = local_64[0];
    piVar6 = local_64;
    do {
      piVar6 = piVar6 + 1;
      bVar14 = iVar2 == iVar11;
      iVar10 = iVar12 * iVar13;
      iVar2 = iVar2 + 1;
      piVar3 = piVar7 + 1;
      *piVar7 = 0;
      if (bVar14) {
        return;
      }
      iVar13 = *piVar6;
      iVar8 = *piVar3;
      iVar12 = local_a0[iVar2];
      *piVar3 = iVar8 + 1;
      param_2 = param_2 + (iVar13 - iVar10);
      piVar7 = piVar3;
    } while (iVar8 + 1 == iVar12);
  } while( true );
}
