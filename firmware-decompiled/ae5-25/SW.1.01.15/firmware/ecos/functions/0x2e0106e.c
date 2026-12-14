// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046、FUN_ram_02d1b552、FUN_ram_02d10b6c、FUN_ram_02d10ba6，操作全局量 LAB_ram_02e010f2、LAB_ram_02e010ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0106e
// 地址：0x2e0106e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0106e(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 *puVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;

  uVar13 = *(uint *)(param_1 + 0x908);
  local_34 = 0;
  local_33 = 0;
  local_32 = 0;
  local_31 = 1;
  if (uVar13 < 8) {
    *(undefined4 *)(param_1 + 0xc08) = 0;
    return 0;
  }
  iVar10 = *(int *)(param_1 + 0x904);
  iVar3 = FUN_ram_02e6c046(iVar10,&local_34,4);
  if (iVar3 != 0) {
    bVar1 = *(byte *)(iVar10 + 1);
    if (bVar1 == 100) {
LAB_ram_02e010f2:
      bVar2 = true;
    }
    else {
      if (100 < bVar1) {
        if (bVar1 != 0x7a) {
          if (bVar1 < 0x7b) {
            if ((bVar1 == 0x6e) || (bVar1 == 0x76)) goto LAB_ram_02e010f2;
          }
          else if ((bVar1 == 0x80) || (bVar1 == 0xf4)) goto LAB_ram_02e010f2;
          goto LAB_ram_02e010ee;
        }
        goto LAB_ram_02e010f2;
      }
      if (bVar1 == 0x42) goto LAB_ram_02e010f2;
      if (bVar1 < 0x43) {
        if (bVar1 == 0x2c) goto LAB_ram_02e010f2;
      }
      else if ((bVar1 == 0x4d) || (bVar1 == 0x58)) goto LAB_ram_02e010f2;
LAB_ram_02e010ee:
      bVar2 = false;
    }
    uVar5 = (uint)*(byte *)(iVar10 + 3);
    if (uVar5 < 0x21) {
      if (uVar5 < 0x1e) {
        if (uVar5 < 10) goto LAB_ram_02e0113e;
        if (0xd < uVar5) {
          uVar5 = uVar5 - 0x14;
          goto LAB_ram_02e01126;
        }
      }
    }
    else {
      if (uVar5 < 0x28) goto LAB_ram_02e0113e;
      if (0x2a < uVar5) {
        uVar5 = uVar5 - 0x32;
LAB_ram_02e01126:
        if (2 < uVar5) goto LAB_ram_02e0113e;
      }
    }
    if (bVar2) {
      cVar8 = (*(byte *)(iVar10 + 4) & 3) + 1;
      bVar2 = false;
      goto LAB_ram_02e01142;
    }
  }
LAB_ram_02e0113e:
  bVar2 = true;
  cVar8 = '\x04';
LAB_ram_02e01142:
  piVar9 = *(int **)(param_1 + 0xaec);
  if (*piVar9 == 0) {
    iVar3 = FUN_ram_02d1b552(uVar13 + 0x40);
    *piVar9 = iVar3;
    if (**(int **)(param_1 + 0xaec) == 0) {
      return 0;
    }
    FUN_ram_02d10b6c(**(int **)(param_1 + 0xaec),0,*(int *)(param_1 + 0x908) + 0x40);
    puVar6 = *(uint **)(param_1 + 0xaec);
    uVar13 = *puVar6;
    if ((uVar13 & 0x3f) == 0) {
      puVar6[1] = uVar13;
    }
    else {
      puVar6[1] = (0x40 - (uVar13 & 0x3f)) + uVar13;
    }
  }
  *(char *)(param_1 + 0xc11) = cVar8;
  if ((cVar8 == '\x02') || (bVar2)) {
    FUN_ram_02d10ba6(*(undefined4 *)(*(int *)(param_1 + 0xaec) + 4),iVar10,
                     *(undefined4 *)(param_1 + 0x908));
  }
  else {
    bVar1 = *(byte *)(iVar10 + 5);
    iVar10 = iVar10 + 6;
    puVar7 = *(undefined1 **)(*(int *)(param_1 + 0xaec) + 4);
    iVar11 = 0;
    iVar3 = 0;
    for (uVar13 = 0; uVar13 < (bVar1 & 0x1f); uVar13 = uVar13 + 1) {
      uVar12 = (uint)CONCAT11(*(undefined1 *)(iVar10 + iVar3),*(undefined1 *)(iVar10 + iVar3 + 1));
      for (uVar5 = 0; uVar5 < uVar12; uVar5 = uVar5 + 1) {
      }
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 1;
      iVar4 = FUN_ram_02d10ba6(puVar7 + 4,iVar10 + iVar3 + 2,uVar12);
      iVar3 = uVar12 + iVar3 + 2;
      puVar7 = (undefined1 *)(iVar4 + uVar12);
      iVar11 = iVar11 + uVar12 + 4;
    }
    bVar1 = *(byte *)(iVar10 + iVar3);
    iVar3 = iVar3 + 1;
    for (uVar13 = 0; uVar13 < bVar1; uVar13 = uVar13 + 1) {
      uVar12 = (uint)CONCAT11(*(undefined1 *)(iVar10 + iVar3),*(undefined1 *)(iVar10 + iVar3 + 1));
      for (uVar5 = 0; uVar5 < uVar12; uVar5 = uVar5 + 1) {
      }
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 1;
      iVar4 = FUN_ram_02d10ba6(puVar7 + 4,iVar10 + iVar3 + 2,uVar12);
      iVar3 = uVar12 + iVar3 + 2;
      puVar7 = (undefined1 *)(iVar4 + uVar12);
      iVar11 = iVar11 + uVar12 + 4;
    }
    piVar9 = (int *)(param_1 + 0xaec);
    *(undefined1 *)(*(int *)(*piVar9 + 4) + iVar11) = 0;
    *(undefined1 *)(*(int *)(*piVar9 + 4) + iVar11 + 1) = 0;
    *(undefined1 *)(*(int *)(*piVar9 + 4) + iVar11 + 2) = 0;
    *(undefined1 *)(*(int *)(*piVar9 + 4) + iVar11 + 3) = 1;
    *(int *)(*piVar9 + 0xc) = iVar11 + 4;
  }
  return 1;
}
