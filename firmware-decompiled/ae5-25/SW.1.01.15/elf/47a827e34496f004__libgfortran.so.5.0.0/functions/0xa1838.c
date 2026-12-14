// 功能：实现 _gfortran_random_seed_i8：处理相关业务逻辑；调用 block、_gfortran_runtime_error、FUN_000a0d34、FUN_000a0d68、pthread_mutex_lock，使用字符串 "RANDOM_SEED should have at most one argument …"，并访问全局量 UNK_000b1d50，根据条件分支处理。
// 名称：_gfortran_random_seed_i8
// 地址：0xa1838
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a190a) */
/* WARNING: Removing unreachable block (ram,0x000a19d8) */

void _gfortran_random_seed_i8(undefined4 *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  byte bVar15;
  uint local_a0 [33];

  bVar15 = param_2 != (int *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    bVar15 = bVar15 + 1;
  }
  if (param_3 != (int *)0x0) {
    bVar15 = bVar15 + 1;
  }
  if (1 < bVar15) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("RANDOM_SEED should have at most one argument present.");
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x11;
    param_1[1] = 0;
  }
  puVar2 = (uint *)FUN_000a0d34();
  if (param_3 != (int *)0x0) {
    if ((char)param_3[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array rank of GET is not 1.");
    }
    if ((param_3[8] + 1) - param_3[7] < 0x11) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array size of GET is too small.");
    }
    if ((char)*puVar2 == '\0') {
      FUN_000a0d68(puVar2);
    }
    uVar11 = 0x50c2df49;
    uVar12 = 0xbd0c5b6e;
    puVar6 = local_a0;
    puVar9 = puVar2;
    puVar14 = (uint *)&UNK_000b1d50;
    while( true ) {
      puVar1 = puVar9 + 2;
      uVar3 = puVar9[3];
      *puVar6 = uVar11 ^ *puVar1;
      puVar6[1] = uVar12 ^ uVar3;
      if (puVar2 + 0x20 == puVar1) break;
      uVar11 = puVar14[2];
      uVar12 = puVar14[3];
      puVar6 = puVar6 + 2;
      puVar9 = puVar1;
      puVar14 = puVar14 + 2;
    }
    iVar13 = 0;
    puVar6 = local_a0;
    do {
      iVar7 = *param_3;
      uVar4 = puVar6[1];
      iVar10 = param_3[6] * iVar13;
      iVar13 = iVar13 + 1;
      *(uint *)(iVar7 + iVar10 * 8) = *puVar6;
      *(undefined4 *)(iVar7 + iVar10 * 8 + 4) = uVar4;
      puVar6 = puVar6 + 2;
    } while (iVar13 != 0x10);
    uVar11 = puVar2[1];
    puVar2 = (uint *)(*param_3 + param_3[6] * 0x80);
    *puVar2 = uVar11;
    puVar2[1] = (int)uVar11 >> 0x1f;
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4914);
  if (param_1 == (undefined4 *)0x0 && param_2 == (int *)0x0) {
    DAT_000c4880 = 0;
    FUN_000a0d68(puVar2,1);
  }
  else if (param_2 != (int *)0x0) {
    if ((char)param_2[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array rank of PUT is not 1.");
    }
    if ((param_2[8] + 1) - param_2[7] < 0x11) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array size of PUT is too small.");
    }
    iVar13 = param_2[6];
    puVar8 = (undefined4 *)*param_2;
    puVar6 = local_a0;
    do {
      uVar4 = *puVar8;
      uVar5 = puVar8[1];
      puVar8 = puVar8 + iVar13 * 2;
      *puVar6 = uVar4;
      puVar6[1] = uVar5;
      puVar9 = puVar6 + 2;
      puVar6 = puVar6 + 2;
    } while (local_a0 + 0x20 != puVar9);
    uVar11 = 0x50c2df49;
    uVar12 = 0xbd0c5b6e;
    puVar6 = local_a0;
    puVar9 = &DAT_000c46e0;
    puVar14 = (uint *)&UNK_000b1d50;
    while( true ) {
      uVar3 = puVar6[1];
      *puVar9 = uVar11 ^ *puVar6;
      puVar9[1] = uVar12 ^ uVar3;
      if (local_a0 + 0x20 == puVar6 + 2) break;
      uVar11 = puVar14[2];
      uVar12 = puVar14[3];
      puVar6 = puVar6 + 2;
      puVar9 = puVar9 + 2;
      puVar14 = puVar14 + 2;
    }
    DAT_000c4884 = 0;
    DAT_000c4880 = 1;
    FUN_000a0d68(puVar2);
    puVar2[1] = *(uint *)(*param_2 + param_2[6] * 0x80) & 0xf;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4914);
  return;
}
