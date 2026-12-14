// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00084060、memcpy、FUN_00083c18、FUN_00085c58、FUN_00087b60，操作全局量 DAT_000993b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00086cc8
// 地址：0x86cc8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00086dac */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00086cc8(void *param_1,undefined4 param_2,int param_3,undefined4 param_4,double *param_5)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  undefined4 uVar4;
  double *pdVar5;
  undefined4 *puVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int local_49fc;
  double local_49c8 [3];
  double local_49b0;
  double local_49a8;
  double local_49a0;
  double local_4998;
  double local_4990;
  double local_4988 [5];
  double local_4960;
  double local_4958;
  double local_4950;
  double local_4948;
  double local_4940;
  double local_4938;
  double local_4930;
  double local_4928;
  double local_4920;
  double local_4918;
  double local_4910;
  undefined1 auStack_4908 [1920];
  undefined1 auStack_4188 [1920];
  double local_3a08 [24];
  undefined1 auStack_3948 [1728];
  undefined1 auStack_3288 [192];
  double adStack_31c8 [24];
  undefined1 auStack_3108 [1728];
  double adStack_2a48 [24];
  double local_2988 [264];
  double local_2148 [264];
  double adStack_1908 [792];
  int local_44;

  local_44 = __stack_chk_guard;
  FUN_00084060(param_1,auStack_4908,param_3 + 0x268,0xf0);
  memcpy(local_3a08,(void *)(param_3 + 0x278),0xc0);
  FUN_00083c18(auStack_4908,auStack_4188,auStack_3948,param_3 + 0x1048);
  memcpy((void *)(param_3 + 0x278),auStack_3288,0xc0);
  dVar12 = *(double *)(param_3 + 0xa18);
  FUN_00085c58((int)*(undefined8 *)(param_3 + 0xa10),
               (int)((ulonglong)*(undefined8 *)(param_3 + 0xa10) >> 0x20),SUB84(dVar12,0),
               auStack_4188,param_3,param_4);
  dVar14 = 0.0;
  pdVar2 = local_3a08;
  do {
    dVar13 = *pdVar2;
    pdVar2 = pdVar2 + 1;
    dVar14 = dVar14 + dVar13 * dVar13;
  } while (pdVar2 != adStack_31c8);
  pdVar9 = param_5 + 4;
  pdVar2 = param_5;
  do {
    pdVar3 = pdVar2 + 1;
    *(undefined4 *)pdVar2 = 0x147ae148;
    *(undefined4 *)((int)pdVar2 + 4) = 0x3fd147ae;
    pdVar2 = pdVar3;
  } while (pdVar3 != pdVar9);
  local_49fc = 2;
  while( true ) {
    FUN_00087b60(local_3a08,local_2988,local_2148,param_3 + 0x3f8);
    iVar10 = 0;
    pdVar2 = local_49c8;
    do {
      dVar13 = 0.0;
      iVar1 = iVar10 + 0x840;
      pdVar7 = (double *)((int)local_2148 + iVar10);
      pdVar3 = local_2988;
      do {
        dVar15 = *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar16 = *pdVar3;
        pdVar3 = pdVar3 + 1;
        dVar13 = dVar13 + dVar16 * dVar15;
      } while (pdVar7 != (double *)((int)local_2148 + iVar1));
      *pdVar2 = (1.0 / dVar14) * dVar13;
      pdVar2 = pdVar2 + 1;
      iVar10 = iVar1;
    } while (iVar1 != 0x2100);
    iVar10 = 0;
    pdVar3 = local_4988 + 1;
    pdVar2 = local_2148;
    do {
      pdVar11 = (double *)((int)local_4988 + iVar10);
      pdVar7 = local_2148;
      do {
        dVar13 = 0.0;
        pdVar5 = pdVar7;
        pdVar8 = pdVar2;
        do {
          dVar15 = *pdVar8;
          pdVar8 = pdVar8 + 1;
          dVar16 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          dVar13 = dVar13 + dVar16 * dVar15;
        } while (pdVar2 + 0x108 != pdVar8);
        pdVar7 = pdVar7 + 0x108;
        *pdVar11 = (1.0 / dVar14) * dVar13;
        pdVar11 = pdVar11 + 1;
      } while (pdVar3 != pdVar11);
      iVar10 = iVar10 + 0x20;
      pdVar3 = pdVar3 + 5;
      pdVar2 = pdVar2 + 0x108;
    } while (iVar10 != 0x80);
    pdVar3 = (double *)&DAT_000993b8;
    pdVar2 = local_49c8;
    do {
      dVar13 = dVar12 * pdVar3[-1];
      pdVar7 = pdVar3;
      pdVar11 = param_5;
      do {
        dVar15 = *pdVar11;
        pdVar11 = pdVar11 + 1;
        dVar16 = *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar13 = dVar13 + dVar16 * dVar15;
      } while (pdVar9 != pdVar11);
      pdVar3 = pdVar3 + 5;
      *pdVar2 = *pdVar2 + dVar13 * 3.0;
      pdVar2 = pdVar2 + 1;
    } while (pdVar2 != &local_49a8);
    iVar10 = 0;
    pdVar2 = local_4988;
    do {
      pdVar7 = (double *)((int)&DAT_000993b8 + iVar10);
      pdVar3 = pdVar2;
      do {
        dVar13 = *pdVar7;
        pdVar7 = pdVar7 + 1;
        *pdVar3 = *pdVar3 + dVar13 * 3.0;
        pdVar3 = pdVar3 + 1;
      } while ((double *)((int)local_4988 + iVar10 + 8) != pdVar3);
      iVar10 = iVar10 + 0x28;
      pdVar2 = pdVar2 + 4;
    } while (iVar10 != 0xa0);
    pdVar2 = local_49c8;
    pdVar3 = param_5;
    pdVar7 = local_4988;
    do {
      dVar13 = *pdVar3;
      pdVar3 = pdVar3 + 1;
      dVar15 = *pdVar7;
      dVar13 = 1.0 / (1.0 - dVar13);
      dVar16 = dVar13 * dVar13 * 0.005;
      *pdVar2 = *pdVar2 + dVar16;
      pdVar2 = pdVar2 + 1;
      *pdVar7 = dVar15 + dVar16 * (dVar13 + dVar13);
      dVar13 = local_4988[0];
      pdVar7 = pdVar7 + 5;
    } while (pdVar3 != param_5 + 3);
    dVar20 = local_4988[4] / local_4988[0];
    dVar15 = local_4948 / local_4988[0];
    dVar19 = 1.0 / (1.0 - param_5[3]);
    dVar22 = local_4928 / local_4988[0];
    local_4988[1] = dVar20;
    local_4988[2] = dVar15;
    local_4960 = local_4960 - dVar20 * local_4988[0] * dVar20;
    dVar16 = (local_4940 - dVar20 * local_4948) / local_4960;
    dVar21 = dVar19 * dVar19 * 0.005;
    dVar17 = (local_4920 - dVar20 * local_4928) / local_4960;
    local_4988[3] = dVar22;
    local_49b0 = local_49b0 + dVar21 * 1.33;
    local_4958 = dVar16;
    local_4950 = dVar17;
    local_4938 = local_4938 - (dVar16 * local_4960 * dVar16 + dVar15 * local_4988[0] * dVar15);
    dVar18 = ((local_4918 - dVar15 * local_4928) - dVar17 * local_4960 * dVar16) / local_4938;
    local_4930 = dVar18;
    local_4910 = (local_4910 + dVar21 * dVar19 * 2.66) -
                 (dVar17 * local_4960 * dVar17 + dVar22 * local_4988[0] * dVar22 +
                 dVar18 * local_4938 * dVar18);
    pdVar2 = &local_49a8;
    pdVar3 = local_49c8;
    do {
      dVar19 = *pdVar3;
      pdVar3 = pdVar3 + 1;
      *pdVar2 = -dVar19;
      pdVar2 = pdVar2 + 1;
    } while (&local_49a8 != pdVar3);
    local_49a0 = local_49a0 - dVar20 * local_49a8;
    local_4998 = local_4998 - (dVar16 * local_49a0 + dVar15 * local_49a8);
    local_4990 = local_4990 - (dVar17 * local_49a0 + dVar22 * local_49a8 + dVar18 * local_4998);
    pdVar2 = &local_4960;
    pdVar3 = &local_49a8;
    dVar19 = local_49a8;
    while( true ) {
      *pdVar3 = dVar19 / dVar13;
      pdVar3 = pdVar3 + 1;
      if (pdVar3 == local_4988) break;
      dVar19 = *pdVar3;
      dVar13 = *pdVar2;
      pdVar2 = pdVar2 + 5;
    }
    pdVar3 = &local_49a0;
    local_4998 = local_4998 - dVar18 * local_4990;
    local_49a0 = local_49a0 - (dVar16 * local_4998 + dVar17 * local_4990);
    local_49a8 = local_49a8 - (dVar15 * local_4998 + dVar22 * local_4990 + dVar20 * local_49a0);
    pdVar2 = param_5;
    dVar13 = local_49a8;
    while( true ) {
      dVar13 = *pdVar2 + dVar13;
      if (0.45 < dVar13) {
        *pdVar2 = 0.45;
      }
      else {
        if (dVar13 < 0.0) {
          dVar13 = 0.0;
        }
        *pdVar2 = dVar13;
      }
      if (pdVar9 == pdVar2 + 1) break;
      dVar13 = *pdVar3;
      pdVar3 = pdVar3 + 1;
      pdVar2 = pdVar2 + 1;
    }
    if (local_49fc == 1) break;
    local_49fc = 1;
  }
  FUN_00087af8(local_3a08,param_2,param_3 + 0x3f8,param_4);
  memcpy(adStack_31c8,(undefined4 *)(param_3 + 0x338),0xc0);
  memcpy(auStack_3108,param_1,0x780);
  FUN_00087b2c(adStack_31c8,param_2,param_3 + 0xa20,param_4);
  puVar6 = (undefined4 *)(param_3 + 0x338);
  pdVar2 = adStack_2a48;
  do {
    pdVar9 = pdVar2 + 1;
    uVar4 = *(undefined4 *)((int)pdVar2 + 4);
    *puVar6 = *(undefined4 *)pdVar2;
    puVar6[1] = uVar4;
    puVar6 = puVar6 + 2;
    pdVar2 = pdVar9;
  } while (pdVar9 != local_2988);
  if (local_44 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
