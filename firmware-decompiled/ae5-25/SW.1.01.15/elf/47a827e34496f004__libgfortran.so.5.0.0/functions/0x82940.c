// 功能：实现 _gfortran_mfindloc0_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498、FUN_00023b80，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mfindloc0_s1
// 地址：0x82940
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mfindloc0_s1
               (int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,int param_5,
               int param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  char *local_134;
  int local_11c [15];
  int iStack_e0;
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
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar12 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar7 = FUN_000229a8(iVar12,4);
    *param_1 = iVar7;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    FUN_00022498(param_4,param_2,"MASK argument","FINDLOC");
  }
  iVar7 = param_4[2];
  local_134 = (char *)*param_4;
  uVar1 = iVar7 - 4U & 0xfffffffb;
  uVar8 = iVar7 - 1;
  bVar16 = uVar1 == 0;
  if (bVar16 || (iVar7 == 1 || uVar8 == 1)) {
    uVar1 = 1;
  }
  if (!bVar16 && 1 < uVar8) {
    uVar1 = 0;
  }
  if ((bVar16 || iVar7 != 1) && (!bVar16 && uVar8 != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(uVar1,"Funny sized logical array");
  }
  iVar4 = param_1[6];
  param_1 = (int *)*param_1;
  local_11c[0] = iVar4 * 4;
  piVar5 = param_1;
  iVar15 = 0;
  do {
    iVar9 = iVar15;
    *piVar5 = 0;
    piVar5 = piVar5 + iVar4;
    iVar15 = iVar9 + 1;
  } while (iVar12 != iVar9 + 1);
  iVar14 = param_4[2];
  piVar10 = &iStack_a4;
  piVar13 = &iStack_68;
  piVar5 = &iStack_e0;
  iVar4 = 1;
  iVar15 = 0;
  piVar3 = param_2;
  do {
    iVar2 = param_4[6];
    iVar6 = (piVar3[8] + 1) - piVar3[7];
    iVar11 = piVar3[6];
    piVar5 = piVar5 + 1;
    *piVar5 = iVar6;
    iVar4 = iVar6 * iVar4;
    piVar10 = piVar10 + 1;
    *piVar10 = iVar11;
    piVar13 = piVar13 + 1;
    *piVar13 = iVar14 * iVar2;
    if (iVar6 < 1) {
      return;
    }
    bVar16 = iVar9 != iVar15;
    piVar3 = piVar3 + 3;
    param_4 = param_4 + 3;
    iVar15 = iVar15 + 1;
  } while (bVar16);
  piVar5 = local_11c;
  piVar10 = piVar5 + iVar12;
  do {
    piVar5 = piVar5 + 1;
    *piVar5 = 0;
  } while (piVar10 != piVar5);
  if (param_5 == 0) {
    iVar12 = *param_2;
    while ((iVar7 = local_11c[1], *local_134 == '\0' ||
           (iVar15 = _gfortran_compare_string(param_6,iVar12,param_7,param_3), iVar15 != 0))) {
      local_11c[1] = iVar7 + 1;
      iVar12 = param_6 * local_a0[0] + iVar12;
      local_134 = local_134 + local_64[0];
      if (local_11c[1] == local_dc[0]) {
        iVar14 = 0;
        iVar7 = local_64[0];
        iVar15 = local_a0[0];
        iVar4 = local_dc[0];
        piVar5 = local_11c + 1;
        do {
          bVar16 = iVar14 == iVar9;
          iVar2 = iVar4 * iVar15;
          iVar14 = iVar14 + 1;
          iVar4 = iVar7 * iVar4;
          piVar10 = piVar5 + 1;
          *piVar5 = 0;
          if (bVar16) {
            return;
          }
          iVar7 = local_64[iVar14];
          iVar15 = local_a0[iVar14];
          iVar6 = *piVar10;
          local_134 = local_134 + (iVar7 - iVar4);
          iVar4 = local_dc[iVar14];
          iVar12 = param_6 * (iVar15 - iVar2) + iVar12;
          *piVar10 = iVar6 + 1;
          piVar5 = piVar10;
        } while (iVar6 + 1 == iVar4);
      }
    }
    iVar12 = 0;
    piVar5 = local_11c + 2;
    while( true ) {
      *param_1 = iVar7 + 1;
      param_1 = (int *)((int)param_1 + local_11c[0]);
      if (iVar9 <= iVar12) break;
      iVar7 = *piVar5;
      iVar12 = iVar12 + 1;
      piVar5 = piVar5 + 1;
    }
    return;
  }
  local_134 = local_134 + (iVar4 + -1) * iVar7;
  iVar12 = param_6 * (iVar4 + -1) + *param_2;
  while ((iVar7 = local_11c[1], *local_134 == '\0' ||
         (iVar15 = _gfortran_compare_string(param_6,iVar12,param_7,param_3), iVar15 != 0))) {
    local_11c[1] = iVar7 + 1;
    iVar12 = iVar12 - param_6 * local_a0[0];
    local_134 = local_134 + -local_64[0];
    if (local_11c[1] == local_dc[0]) {
      iVar14 = 0;
      iVar7 = local_64[0];
      iVar15 = local_a0[0];
      piVar5 = local_11c + 1;
      iVar4 = local_dc[0];
      do {
        bVar16 = iVar14 == iVar9;
        iVar6 = iVar4 * iVar15;
        iVar14 = iVar14 + 1;
        iVar2 = iVar7 * iVar4;
        piVar10 = piVar5 + 1;
        *piVar5 = 0;
        if (bVar16) {
          return;
        }
        iVar11 = *piVar10;
        iVar4 = local_dc[iVar14];
        iVar15 = local_a0[iVar14];
        iVar7 = local_64[iVar14];
        *piVar10 = iVar11 + 1;
        iVar12 = param_6 * (iVar6 - iVar15) + iVar12;
        local_134 = local_134 + (iVar7 - iVar2);
        piVar5 = piVar10;
      } while (iVar11 + 1 == iVar4);
    }
  }
  piVar5 = local_dc;
  iVar12 = 0;
  piVar10 = local_11c + 2;
  while( true ) {
    piVar5 = piVar5 + 1;
    *param_1 = local_dc[0] - iVar7;
    param_1 = (int *)((int)param_1 + local_11c[0]);
    if (iVar9 <= iVar12) break;
    local_dc[0] = *piVar5;
    iVar7 = *piVar10;
    iVar12 = iVar12 + 1;
    piVar10 = piVar10 + 1;
  }
  return;
}
