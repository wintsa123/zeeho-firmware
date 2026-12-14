// 功能：实现 _gfortran_sminloc0_8_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sminloc0_8_i1
// 地址：0x358b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminloc0_8_i1(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  char *pcVar16;
  int *piVar17;
  int *piVar18;
  char cVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 *puStack_f4;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  undefined4 uStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar15 = (int)*(char *)(param_2 + 4);
    if (iVar15 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar12 = (undefined8 *)*param_1;
    if (puVar12 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar15 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar12 = (undefined8 *)FUN_000229a8(iVar15,8);
      *param_1 = puVar12;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      puVar12 = (undefined8 *)*param_1;
    }
    iVar9 = param_1[6];
    iVar13 = 0;
    do {
      iVar13 = iVar13 + 1;
      *puVar12 = 0;
      puVar12 = puVar12 + iVar9;
    } while (iVar15 != iVar13);
    return;
  }
  iVar15 = (int)*(char *)(param_2 + 4);
  if (iVar15 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  puStack_f4 = (undefined8 *)*param_1;
  if (puStack_f4 == (undefined8 *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar15 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    puStack_f4 = (undefined8 *)FUN_000229a8(iVar15,8);
    *param_1 = puStack_f4;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    puStack_f4 = (undefined8 *)*param_1;
  }
  iVar9 = param_1[6];
  puVar20 = &uStack_68;
  piVar17 = &iStack_a4;
  puVar3 = &uStack_e0;
  puVar7 = param_2;
  iVar13 = 0;
  while( true ) {
    uVar14 = puVar7[6];
    iVar10 = (puVar7[8] + 1) - puVar7[7];
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    piVar17 = piVar17 + 1;
    *piVar17 = iVar10;
    puVar20 = puVar20 + 1;
    *puVar20 = uVar14;
    if (iVar10 < 1) {
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        *puStack_f4 = 0;
        puStack_f4 = puStack_f4 + iVar9;
      } while (iVar15 != iVar13);
      return;
    }
    puVar7 = puVar7 + 3;
    if (iVar15 == iVar13 + 1) break;
    iVar13 = iVar13 + 1;
  }
  pcVar16 = (char *)*param_2;
  iVar10 = 0;
  puVar12 = puStack_f4;
  do {
    bVar21 = iVar13 != iVar10;
    *(undefined4 *)puVar12 = 1;
    *(undefined4 *)((int)puVar12 + 4) = 0;
    iVar10 = iVar10 + 1;
    puVar12 = puVar12 + iVar9;
  } while (bVar21);
  if (pcVar16 == (char *)0x0) {
    return;
  }
  cVar19 = '\x7f';
  piVar17 = aiStack_dc + iVar15;
  do {
    iVar15 = aiStack_dc[0];
    pcVar4 = pcVar16;
    if (param_4 == 0) {
      cVar1 = *pcVar16;
      if (*pcVar16 < cVar19) goto LAB_000354d6;
      while( true ) {
        aiStack_dc[0] = aiStack_dc[0] + 1;
        pcVar4 = pcVar4 + aiStack_64[0];
        if (aiStack_dc[0] == aiStack_a0[0]) break;
        cVar1 = *pcVar4;
        if (*pcVar4 < cVar19) {
LAB_000354d6:
          cVar19 = cVar1;
          piVar18 = aiStack_dc;
          puVar12 = puStack_f4;
          iVar10 = aiStack_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar10 + 1,iVar10 + 1),0x20);
            *puVar12 = uVar22;
            puVar12 = puVar12 + iVar9;
            if (piVar17 == piVar18) break;
            iVar10 = *piVar18;
          }
        }
      }
    }
    else {
      do {
        cVar1 = *pcVar4;
        if (cVar1 <= cVar19) {
          piVar18 = aiStack_dc;
          puVar12 = puStack_f4;
          iVar10 = aiStack_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar10 + 1,iVar10 + 1),0x20);
            *puVar12 = uVar22;
            puVar12 = puVar12 + iVar9;
            cVar19 = cVar1;
            if (piVar18 == piVar17) break;
            iVar10 = *piVar18;
          }
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        pcVar4 = pcVar4 + aiStack_64[0];
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    iVar8 = 0;
    pcVar16 = pcVar16 + aiStack_64[0] * (aiStack_a0[0] - iVar15);
    piVar5 = aiStack_dc;
    iVar15 = aiStack_64[0];
    iVar10 = aiStack_a0[0];
    piVar18 = aiStack_64;
    do {
      piVar18 = piVar18 + 1;
      bVar21 = iVar8 == iVar13;
      iVar2 = iVar10 * iVar15;
      iVar8 = iVar8 + 1;
      piVar6 = piVar5 + 1;
      *piVar5 = 0;
      if (bVar21) {
        return;
      }
      iVar11 = *piVar6;
      iVar10 = aiStack_a0[iVar8];
      iVar15 = *piVar18;
      *piVar6 = iVar11 + 1;
      pcVar16 = pcVar16 + (iVar15 - iVar2);
      piVar5 = piVar6;
    } while (iVar11 + 1 == iVar10);
  } while( true );
}
