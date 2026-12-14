// 功能：实现 _gfortran_sminloc0_4_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sminloc0_4_i1
// 地址：0x3532c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminloc0_4_i1(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  char cVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  char *pcVar17;
  int *piVar18;
  undefined4 *puVar19;
  bool bVar20;
  int *piStack_f4;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  undefined4 uStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar16 = (int)*(char *)(param_2 + 4);
    if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar13 = (undefined4 *)*param_1;
    if (puVar13 == (undefined4 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar16 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar13 = (undefined4 *)FUN_000229a8(iVar16,4);
      *param_1 = puVar13;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      puVar13 = (undefined4 *)*param_1;
    }
    iVar10 = param_1[6];
    iVar14 = 0;
    do {
      iVar14 = iVar14 + 1;
      *puVar13 = 0;
      puVar13 = puVar13 + iVar10;
    } while (iVar16 != iVar14);
    return;
  }
  iVar16 = (int)*(char *)(param_2 + 4);
  if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_f4 = (int *)*param_1;
  if (piStack_f4 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar16 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_f4 = (int *)FUN_000229a8(iVar16,4);
    *param_1 = piStack_f4;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    piStack_f4 = (int *)*param_1;
  }
  iVar10 = param_1[6];
  puVar19 = &uStack_68;
  piVar4 = &iStack_a4;
  puVar13 = &uStack_e0;
  puVar8 = param_2;
  iVar14 = 0;
  while( true ) {
    uVar15 = puVar8[6];
    iVar11 = (puVar8[8] + 1) - puVar8[7];
    puVar13 = puVar13 + 1;
    *puVar13 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar11;
    puVar19 = puVar19 + 1;
    *puVar19 = uVar15;
    if (iVar11 < 1) {
      iVar14 = 0;
      do {
        iVar14 = iVar14 + 1;
        *piStack_f4 = 0;
        piStack_f4 = piStack_f4 + iVar10;
      } while (iVar16 != iVar14);
      return;
    }
    puVar8 = puVar8 + 3;
    if (iVar16 == iVar14 + 1) break;
    iVar14 = iVar14 + 1;
  }
  pcVar17 = (char *)*param_2;
  iVar11 = 0;
  piVar4 = piStack_f4;
  do {
    bVar20 = iVar14 != iVar11;
    *piVar4 = 1;
    iVar11 = iVar11 + 1;
    piVar4 = piVar4 + iVar10;
  } while (bVar20);
  if (pcVar17 == (char *)0x0) {
    return;
  }
  cVar7 = '\x7f';
  piVar4 = aiStack_dc + iVar16;
  do {
    iVar16 = aiStack_dc[0];
    if (param_4 == 0) {
      pcVar5 = pcVar17;
      do {
        cVar1 = *pcVar5;
        if (cVar1 < cVar7) {
          piVar18 = aiStack_dc;
          piVar3 = piStack_f4;
          iVar11 = aiStack_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            *piVar3 = iVar11 + 1;
            piVar3 = piVar3 + iVar10;
            cVar7 = cVar1;
            if (piVar4 == piVar18) break;
            iVar11 = *piVar18;
          }
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        pcVar5 = pcVar5 + aiStack_64[0];
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    else {
      pcVar5 = pcVar17;
      do {
        cVar1 = *pcVar5;
        if (cVar1 <= cVar7) {
          piVar18 = aiStack_dc;
          piVar3 = piStack_f4;
          iVar11 = aiStack_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            *piVar3 = iVar11 + 1;
            piVar3 = piVar3 + iVar10;
            cVar7 = cVar1;
            if (piVar4 == piVar18) break;
            iVar11 = *piVar18;
          }
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        pcVar5 = pcVar5 + aiStack_64[0];
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    pcVar17 = pcVar17 + aiStack_64[0] * (aiStack_a0[0] - iVar16);
    iVar9 = 0;
    piVar3 = aiStack_dc;
    iVar16 = aiStack_64[0];
    iVar11 = aiStack_a0[0];
    piVar18 = aiStack_64;
    do {
      piVar18 = piVar18 + 1;
      bVar20 = iVar9 == iVar14;
      iVar2 = iVar11 * iVar16;
      iVar9 = iVar9 + 1;
      piVar6 = piVar3 + 1;
      *piVar3 = 0;
      if (bVar20) {
        return;
      }
      iVar12 = *piVar6;
      iVar11 = aiStack_a0[iVar9];
      iVar16 = *piVar18;
      *piVar6 = iVar12 + 1;
      pcVar17 = pcVar17 + (iVar16 - iVar2);
      piVar3 = piVar6;
    } while (iVar12 + 1 == iVar11);
  } while( true );
}
