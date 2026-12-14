// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024164、CARRY4、FUN_00023c28、FUN_00024438、FUN_0000a2b6，操作全局量 DAT_0003b23c、DAT_0003ef2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000246d0
// 地址：0x246d0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000246d0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;

  uVar6 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = uVar6 + 1;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)(0xfffffffe < uVar6);
  uVar6 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0);
  if (param_2 == 0) {
    uVar6 = uVar6 - (*(uint *)(param_1 + 0xb8) >> (DAT_0003b23c & 0xff));
  }
  *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + uVar6;
  iVar7 = param_1 + 0x90;
  while( true ) {
    if (uVar6 == 0) {
      return;
    }
    iVar12 = *(int *)(param_1 + 0x8c);
    if (*(int *)(param_1 + 0x8c) == iVar7) break;
    while (*(int *)(iVar12 + 4) != iVar7) {
      iVar12 = *(int *)(iVar12 + 4);
    }
    if (iVar12 == iVar7) break;
    uVar15 = *(uint *)(iVar12 + 0xc);
    if ((uVar6 < uVar15) && (*(int *)(iVar12 + 0x14) == 0)) {
      *(uint *)(param_1 + 0xc0) = (*(int *)(param_1 + 0xc0) + uVar15) - uVar6;
      uVar6 = uVar15;
    }
    *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) - uVar15;
    if (iVar12 == *(int *)(param_1 + 0xb4)) {
      FUN_00024164(param_1);
    }
    uVar5 = *(uint *)(iVar12 + 0xc);
    piVar11 = (int *)0x0;
    uVar8 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar8 + uVar5;
    *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + (uint)CARRY4(uVar8,uVar5);
    iVar2 = param_2;
    if (*(int *)(iVar12 + 0x14) == 0) {
      iVar2 = 1;
    }
    for (uVar5 = DAT_0003ef2c; uVar10 = DAT_0003ef2c, uVar8 = DAT_0003ef10, uVar5 < DAT_0003ef10;
        uVar5 = uVar5 + uVar16) {
      iVar17 = (uVar5 - DAT_0003ef2c) * 0xc + iVar12;
      puVar14 = (undefined4 *)(iVar17 + 0x18);
      uVar3 = *(uint *)(iVar17 + 0x20);
      if ((int)(uVar3 << 0x1f) < 0) {
        if ((int)(uVar3 << 0x1e) < 0) {
          uVar16 = uVar3 >> 0xc;
        }
        else {
          uVar16 = *(uint *)(&DAT_0003e634 +
                            (*(int *)(iVar12 + uVar5 * 0x1000) - (param_1 + 0xe0) >> 5) *
                            -0x55555540) >> 0xc;
        }
      }
      else {
        uVar16 = uVar3 >> 0xc;
        if ((int)(uVar3 << 0x1c) < 0) {
          if (iVar2 == 0) {
            iVar4 = FUN_00023c28(iVar12,uVar5);
            if ((iVar4 == 0) &&
               ((uVar5 + uVar16 == uVar8 ||
                (*(int *)(((uVar5 + uVar16) - uVar10) * 0xc + iVar12 + 0x20) << 0x1f < 0)))) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (!bVar1) goto LAB_00024882;
          }
          FUN_00024438(param_1,iVar12 + uVar5 * 0x1000,uVar3 & 0xfffff000,1,0);
          *puVar14 = puVar14;
          *(undefined4 **)(iVar17 + 0x1c) = puVar14;
          if (piVar11 != (int *)0x0) {
            puVar9 = (undefined4 *)piVar11[1];
            *puVar14 = piVar11;
            *(undefined4 **)(iVar17 + 0x1c) = puVar9;
            *puVar9 = puVar14;
            piVar11[1] = (int)puVar14;
          }
          piVar11 = (int *)*puVar14;
        }
      }
LAB_00024882:
    }
    uVar5 = 0;
    iVar2 = 0;
    FUN_0000a2b6(param_1 + 8);
    piVar13 = piVar11;
    while (piVar13 != (int *)0x0) {
      iVar17 = FUN_00022d3c(piVar13);
      uVar8 = *(uint *)((iVar17 - DAT_0003ef2c) * 0xc + iVar12 + 0x20) >> 0xc;
      iVar4 = FUN_00027f8c(iVar12 + iVar17 * 0x1000,uVar8 << 0xc);
      uVar10 = 0;
      puVar18 = (uint *)((iVar17 - DAT_0003ef2c) * 0xc + iVar12 + 0x20);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 4;
      }
      for (; uVar10 != uVar8; uVar10 = uVar10 + 1) {
        *puVar18 = uVar3 | *puVar18 & 0xfffffffb;
        puVar18 = puVar18 + 3;
      }
      piVar13 = (int *)*piVar13;
      iVar2 = iVar2 + uVar10;
      uVar5 = uVar5 + 1;
      if (piVar13 == piVar11) {
        piVar13 = (int *)0x0;
      }
    }
    FUN_0000a172(param_1 + 8);
    uVar8 = *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar8 + uVar5;
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)CARRY4(uVar8,uVar5);
    while (piVar11 != (int *)0x0) {
      iVar17 = FUN_00022d3c(piVar11);
      piVar13 = (int *)*piVar11;
      if (piVar13 == piVar11) {
        piVar11 = (int *)0x0;
      }
      else {
        *(int **)piVar11[1] = piVar13;
        *(int *)(*piVar11 + 4) = piVar11[1];
        *piVar11 = (int)piVar11;
        piVar11[1] = (int)piVar11;
        piVar11 = piVar13;
      }
      FUN_0002498c(param_1,iVar12 + iVar17 * 0x1000,0,1);
    }
    *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + (uVar15 - iVar2);
    uVar6 = (uVar6 - uVar15) + (uVar15 - iVar2);
  }
  *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) - uVar6;
  return;
}
