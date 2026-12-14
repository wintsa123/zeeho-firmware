// 功能：实现 _gfortran_minloc0_4_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、SBORROW4，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_minloc0_4_i8
// 地址：0x36f1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc0_4_i8(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  bool bVar17;
  uint local_100;
  uint uStack_fc;
  int *local_f8;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar14 = (int)(char)param_2[4];
  if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_f8 = (int *)*param_1;
  if (local_f8 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar14 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_f8 = (int *)FUN_000229a8(iVar14,4);
    *param_1 = local_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    local_f8 = (int *)*param_1;
  }
  iVar1 = param_1[6];
  piVar16 = &iStack_68;
  piVar2 = &iStack_a4;
  puVar5 = &uStack_e0;
  piVar4 = param_2;
  iVar10 = 0;
  while( true ) {
    iVar11 = piVar4[6];
    iVar8 = (piVar4[8] + 1) - piVar4[7];
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar8;
    piVar16 = piVar16 + 1;
    *piVar16 = iVar11;
    if (iVar8 < 1) {
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        *local_f8 = 0;
        local_f8 = local_f8 + iVar1;
      } while (iVar14 != iVar10);
      return;
    }
    piVar4 = piVar4 + 3;
    if (iVar14 == iVar10 + 1) break;
    iVar10 = iVar10 + 1;
  }
  puVar9 = (uint *)*param_2;
  iVar8 = 0;
  piVar2 = local_f8;
  do {
    bVar17 = iVar10 != iVar8;
    *piVar2 = 1;
    iVar8 = iVar8 + 1;
    piVar2 = piVar2 + iVar1;
  } while (bVar17);
  if (puVar9 == (uint *)0x0) {
    return;
  }
  piVar2 = local_dc + iVar14;
  local_100 = 0xffffffff;
  uStack_fc = 0x7fffffff;
  do {
    iVar14 = local_dc[0];
    if (param_3 == 0) {
      puVar3 = puVar9;
      do {
        uVar13 = *puVar3;
        uVar15 = puVar3[1];
        if ((int)((uVar15 - uStack_fc) - (uint)(uVar13 < local_100)) < 0 !=
            (SBORROW4(uVar15,uStack_fc) != SBORROW4(uVar15 - uStack_fc,(uint)(uVar13 < local_100))))
        {
          piVar16 = local_dc;
          iVar8 = local_dc[0];
          piVar4 = local_f8;
          while( true ) {
            piVar16 = piVar16 + 1;
            *piVar4 = iVar8 + 1;
            piVar4 = piVar4 + iVar1;
            if (piVar2 == piVar16) break;
            iVar8 = *piVar16;
          }
          local_100 = uVar13;
          uStack_fc = uVar15;
        }
        local_dc[0] = local_dc[0] + 1;
        puVar3 = puVar3 + local_64[0] * 2;
      } while (local_dc[0] != local_a0[0]);
    }
    else {
      puVar3 = puVar9;
      do {
        uVar13 = *puVar3;
        uVar15 = puVar3[1];
        if ((int)((uStack_fc - uVar15) - (uint)(local_100 < uVar13)) < 0 ==
            (SBORROW4(uStack_fc,uVar15) != SBORROW4(uStack_fc - uVar15,(uint)(local_100 < uVar13))))
        {
          piVar16 = local_dc;
          piVar4 = local_f8;
          iVar8 = local_dc[0];
          while( true ) {
            piVar16 = piVar16 + 1;
            *piVar4 = iVar8 + 1;
            piVar4 = piVar4 + iVar1;
            if (piVar2 == piVar16) break;
            iVar8 = *piVar16;
          }
          local_100 = uVar13;
          uStack_fc = uVar15;
        }
        local_dc[0] = local_dc[0] + 1;
        puVar3 = puVar3 + local_64[0] * 2;
      } while (local_dc[0] != local_a0[0]);
    }
    puVar9 = (uint *)(local_64[0] * 8 * (local_a0[0] - iVar14) + (int)puVar9);
    iVar11 = 0;
    iVar14 = local_64[0];
    iVar8 = local_a0[0];
    piVar4 = local_dc;
    piVar16 = local_64;
    do {
      piVar16 = piVar16 + 1;
      bVar17 = iVar11 == iVar10;
      iVar6 = iVar8 * iVar14;
      iVar11 = iVar11 + 1;
      piVar12 = piVar4 + 1;
      *piVar4 = 0;
      if (bVar17) {
        return;
      }
      iVar14 = *piVar16;
      iVar7 = *piVar12;
      iVar8 = local_a0[iVar11];
      *piVar12 = iVar7 + 1;
      puVar9 = puVar9 + (iVar14 - iVar6) * 2;
      piVar4 = piVar12;
    } while (iVar7 + 1 == iVar8);
  } while( true );
}
