// 功能：实现 _gfortran_mfindloc0_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_00022498、FUN_00023b80，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mfindloc0_i4
// 地址：0x804b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mfindloc0_i4(int *param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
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
    iVar8 = FUN_000229a8(iVar12,4);
    *param_1 = iVar8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    FUN_00022498(param_4,param_2,"MASK argument","FINDLOC");
  }
  iVar8 = param_4[2];
  pcVar5 = (char *)*param_4;
  bVar17 = (iVar8 - 4U & 0xfffffffb) == 0;
  bVar1 = bVar17 || iVar8 - 1U < 2;
  if ((bVar17 || iVar8 != 1) && (!bVar17 && iVar8 - 1U != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(bVar1,"Funny sized logical array");
  }
  iVar4 = param_1[6];
  param_1 = (int *)*param_1;
  piVar16 = param_1;
  iVar14 = 0;
  do {
    iVar9 = iVar14;
    *piVar16 = 0;
    piVar16 = piVar16 + iVar4;
    iVar14 = iVar9 + 1;
  } while (iVar12 != iVar9 + 1);
  iVar13 = param_4[2];
  piVar7 = &iStack_a4;
  piVar3 = &iStack_68;
  piVar16 = &iStack_e0;
  iVar15 = 1;
  iVar14 = 0;
  piVar10 = param_2;
  do {
    iVar11 = param_4[6];
    iVar2 = (piVar10[8] + 1) - piVar10[7];
    iVar6 = piVar10[6];
    piVar16 = piVar16 + 1;
    *piVar16 = iVar2;
    iVar15 = iVar2 * iVar15;
    piVar7 = piVar7 + 1;
    *piVar7 = iVar6;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar13 * iVar11;
    if (iVar2 < 1) {
      return;
    }
    bVar17 = iVar9 != iVar14;
    piVar10 = piVar10 + 3;
    param_4 = param_4 + 3;
    iVar14 = iVar14 + 1;
  } while (bVar17);
  piVar16 = local_11c;
  piVar7 = piVar16 + iVar12;
  do {
    piVar16 = piVar16 + 1;
    *piVar16 = 0;
  } while (piVar7 != piVar16);
  if (param_5 != 0) {
    pcVar5 = pcVar5 + (iVar15 + -1) * iVar8;
    piVar16 = (int *)(*param_2 + (iVar15 + -1) * 4);
    do {
      iVar12 = local_11c[1];
      bVar17 = false;
      while( true ) {
        if ((*pcVar5 != '\0') && (*piVar16 == param_3)) {
          if (!bVar17) {
            iVar12 = local_11c[1];
          }
          piVar16 = local_dc;
          piVar7 = local_11c + 2;
          iVar8 = 0;
          while( true ) {
            piVar16 = piVar16 + 1;
            *param_1 = local_dc[0] - iVar12;
            param_1 = param_1 + iVar4;
            if (iVar9 <= iVar8) break;
            iVar12 = *piVar7;
            local_dc[0] = *piVar16;
            piVar7 = piVar7 + 1;
            iVar8 = iVar8 + 1;
          }
          return;
        }
        iVar12 = iVar12 + 1;
        piVar16 = piVar16 + -local_a0[0];
        pcVar5 = pcVar5 + -local_64[0];
        if (iVar12 == local_dc[0]) break;
        bVar17 = bVar1;
      }
      piVar7 = local_a0;
      iVar13 = 0;
      piVar3 = local_11c + 1;
      iVar12 = local_a0[0];
      iVar8 = local_64[0];
      iVar14 = local_dc[0];
      do {
        piVar7 = piVar7 + 1;
        bVar17 = iVar13 == iVar9;
        iVar2 = iVar14 * iVar12;
        iVar13 = iVar13 + 1;
        iVar15 = iVar8 * iVar14;
        piVar10 = piVar3 + 1;
        *piVar3 = 0;
        if (bVar17) {
          return;
        }
        iVar6 = *piVar10;
        iVar12 = *piVar7;
        iVar14 = local_dc[iVar13];
        iVar8 = local_64[iVar13];
        *piVar10 = iVar6 + 1;
        piVar16 = piVar16 + (iVar2 - iVar12);
        pcVar5 = pcVar5 + (iVar8 - iVar15);
        piVar3 = piVar10;
        local_11c[1] = local_dc[0];
      } while (iVar6 + 1 == iVar14);
    } while( true );
  }
  param_2 = (int *)*param_2;
  do {
    iVar12 = local_11c[1];
    bVar17 = false;
    while( true ) {
      if ((*pcVar5 != '\0') && (*param_2 == param_3)) {
        if (!bVar17) {
          iVar12 = local_11c[1];
        }
        piVar16 = local_11c + 2;
        iVar8 = 0;
        while( true ) {
          *param_1 = iVar12 + 1;
          param_1 = param_1 + iVar4;
          if (iVar9 <= iVar8) break;
          iVar12 = *piVar16;
          piVar16 = piVar16 + 1;
          iVar8 = iVar8 + 1;
        }
        return;
      }
      iVar12 = iVar12 + 1;
      param_2 = param_2 + local_a0[0];
      pcVar5 = pcVar5 + local_64[0];
      if (iVar12 == local_dc[0]) break;
      bVar17 = bVar1;
    }
    piVar16 = local_a0;
    iVar13 = 0;
    iVar12 = local_64[0];
    piVar7 = local_11c + 1;
    iVar8 = local_a0[0];
    iVar14 = local_dc[0];
    do {
      piVar16 = piVar16 + 1;
      bVar17 = iVar13 == iVar9;
      iVar2 = iVar14 * iVar8;
      iVar13 = iVar13 + 1;
      iVar15 = iVar12 * iVar14;
      piVar3 = piVar7 + 1;
      *piVar7 = 0;
      if (bVar17) {
        return;
      }
      iVar6 = *piVar3;
      iVar8 = *piVar16;
      iVar14 = local_dc[iVar13];
      iVar12 = local_64[iVar13];
      *piVar3 = iVar6 + 1;
      param_2 = param_2 + (iVar8 - iVar2);
      pcVar5 = pcVar5 + (iVar12 - iVar15);
      piVar7 = piVar3;
    } while (iVar6 + 1 == iVar14);
    local_11c[1] = local_dc[0];
  } while( true );
}
