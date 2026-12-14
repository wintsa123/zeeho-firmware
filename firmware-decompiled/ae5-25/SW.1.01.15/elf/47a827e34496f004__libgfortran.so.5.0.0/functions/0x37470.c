// 功能：实现 _gfortran_sminloc0_4_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、SBORROW4，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sminloc0_4_i8
// 地址：0x37470
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminloc0_4_i8(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  bool bVar17;
  uint uStack_100;
  uint uStack_fc;
  int *piStack_f8;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar12 = (int)(char)param_2[4];
    if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar9 = (undefined4 *)*param_1;
    if (puVar9 == (undefined4 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar12 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar9 = (undefined4 *)FUN_000229a8(iVar12,4);
      *param_1 = puVar9;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      puVar9 = (undefined4 *)*param_1;
    }
    iVar6 = param_1[6];
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + iVar6;
    } while (iVar12 != iVar10);
    return;
  }
  iVar12 = (int)(char)param_2[4];
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_f8 = (int *)*param_1;
  if (piStack_f8 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar12 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_f8 = (int *)FUN_000229a8(iVar12,4);
    *param_1 = piStack_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    piStack_f8 = (int *)*param_1;
  }
  iVar6 = param_1[6];
  piVar16 = &iStack_68;
  piVar1 = &iStack_a4;
  puVar9 = &uStack_e0;
  piVar3 = param_2;
  iVar10 = 0;
  while( true ) {
    iVar11 = piVar3[6];
    iVar7 = (piVar3[8] + 1) - piVar3[7];
    puVar9 = puVar9 + 1;
    *puVar9 = 0;
    piVar1 = piVar1 + 1;
    *piVar1 = iVar7;
    piVar16 = piVar16 + 1;
    *piVar16 = iVar11;
    if (iVar7 < 1) {
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        *piStack_f8 = 0;
        piStack_f8 = piStack_f8 + iVar6;
      } while (iVar12 != iVar10);
      return;
    }
    piVar3 = piVar3 + 3;
    if (iVar12 == iVar10 + 1) break;
    iVar10 = iVar10 + 1;
  }
  puVar8 = (uint *)*param_2;
  iVar7 = 0;
  piVar1 = piStack_f8;
  do {
    bVar17 = iVar10 != iVar7;
    *piVar1 = 1;
    iVar7 = iVar7 + 1;
    piVar1 = piVar1 + iVar6;
  } while (bVar17);
  if (puVar8 == (uint *)0x0) {
    return;
  }
  piVar1 = aiStack_dc + iVar12;
  uStack_100 = 0xffffffff;
  uStack_fc = 0x7fffffff;
  do {
    iVar12 = aiStack_dc[0];
    if (param_4 == 0) {
      puVar2 = puVar8;
      do {
        uVar14 = *puVar2;
        uVar15 = puVar2[1];
        if ((int)((uVar15 - uStack_fc) - (uint)(uVar14 < uStack_100)) < 0 !=
            (SBORROW4(uVar15,uStack_fc) != SBORROW4(uVar15 - uStack_fc,(uint)(uVar14 < uStack_100)))
           ) {
          piVar16 = aiStack_dc;
          iVar7 = aiStack_dc[0];
          piVar3 = piStack_f8;
          while( true ) {
            piVar16 = piVar16 + 1;
            *piVar3 = iVar7 + 1;
            piVar3 = piVar3 + iVar6;
            if (piVar1 == piVar16) break;
            iVar7 = *piVar16;
          }
          uStack_100 = uVar14;
          uStack_fc = uVar15;
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        puVar2 = puVar2 + aiStack_64[0] * 2;
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    else {
      puVar2 = puVar8;
      do {
        uVar14 = *puVar2;
        uVar15 = puVar2[1];
        if ((int)((uStack_fc - uVar15) - (uint)(uStack_100 < uVar14)) < 0 ==
            (SBORROW4(uStack_fc,uVar15) != SBORROW4(uStack_fc - uVar15,(uint)(uStack_100 < uVar14)))
           ) {
          piVar16 = aiStack_dc;
          piVar3 = piStack_f8;
          iVar7 = aiStack_dc[0];
          while( true ) {
            piVar16 = piVar16 + 1;
            *piVar3 = iVar7 + 1;
            piVar3 = piVar3 + iVar6;
            if (piVar1 == piVar16) break;
            iVar7 = *piVar16;
          }
          uStack_100 = uVar14;
          uStack_fc = uVar15;
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        puVar2 = puVar2 + aiStack_64[0] * 2;
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    puVar8 = (uint *)(aiStack_64[0] * 8 * (aiStack_a0[0] - iVar12) + (int)puVar8);
    iVar11 = 0;
    iVar12 = aiStack_64[0];
    iVar7 = aiStack_a0[0];
    piVar3 = aiStack_dc;
    piVar16 = aiStack_64;
    do {
      piVar16 = piVar16 + 1;
      bVar17 = iVar11 == iVar10;
      iVar4 = iVar7 * iVar12;
      iVar11 = iVar11 + 1;
      piVar13 = piVar3 + 1;
      *piVar3 = 0;
      if (bVar17) {
        return;
      }
      iVar12 = *piVar16;
      iVar5 = *piVar13;
      iVar7 = aiStack_a0[iVar11];
      *piVar13 = iVar5 + 1;
      puVar8 = puVar8 + (iVar12 - iVar4) * 2;
      piVar3 = piVar13;
    } while (iVar5 + 1 == iVar7);
  } while( true );
}
