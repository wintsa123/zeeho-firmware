// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b69a、FUN_ram_02d1b552、FUN_ram_02d10b6c、FUN_ram_02d1b476、FUN_ram_02e6869e，使用字符串 "unsupported level = %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e132f6
// 地址：0x2e132f6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e132f6(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;

  param_2 = param_1 + param_2;
  puVar15 = *(undefined4 **)(param_1 + 0x37e8);
  uVar13 = *(uint *)(param_1 + (*(byte *)(param_2 + 0x102) + 1) * 0xb0 + 0x100);
  uVar11 = *(undefined4 *)(param_1 + 0x37ec);
  if (uVar13 == 0) {
    *(undefined1 *)(param_1 + 0x37f6) = 1;
    return;
  }
  piVar3 = *(int **)(param_1 + 0x37ac);
  piVar3[3] = uVar13;
  iVar7 = param_1 + (uint)*(byte *)(param_2 + 0x102) * 0xb0;
  uVar9 = *(uint *)(iVar7 + 0x1a8);
  uVar16 = *(undefined4 *)(iVar7 + 0x1ac);
  if (*piVar3 != 0) {
    FUN_ram_02d1b69a();
    **(undefined4 **)(param_1 + 0x37ac) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x37ac);
  if (*piVar3 == 0) {
    uVar4 = uVar13 & 0xffffffe0;
    uVar13 = uVar4 + 0x20;
    iVar7 = FUN_ram_02d1b552(uVar4 + 0x420);
    *piVar3 = iVar7;
  }
  if (**(int **)(param_1 + 0x37ac) != 0) {
    FUN_ram_02d10b6c(**(int **)(param_1 + 0x37ac),0,uVar13 + 0x400);
    puVar6 = *(uint **)(param_1 + 0x37ac);
    uVar4 = *puVar6;
    if ((uVar4 & 0x1ff) == 0) {
      puVar6[1] = uVar4;
    }
    else {
      puVar6[1] = (0x200 - (uVar4 & 0x1ff)) + uVar4;
    }
  }
  if (*(int *)(param_1 + (uint)*(byte *)(param_2 + 0x102) * 0xb0 + 0x1dc) == 6) {
    iVar7 = (uVar13 & 0xff) + 0x400;
    uVar4 = FUN_ram_02d1b476(iVar7);
    if (uVar4 != 0) {
      FUN_ram_02d10b6c(uVar4,0,iVar7);
      if ((uVar4 & 0x1ff) == 0) {
        uVar14 = uVar4;
      }
      else {
        uVar14 = (0x200 - (uVar4 & 0x1ff)) + uVar4;
      }
      (*(code *)puVar15[1])(uVar11,(code *)puVar15[1],uVar9 & 0xfffffe00,uVar16,0);
      iVar7 = uVar14 + (uVar9 & 0x1ff);
      (*(code *)*puVar15)(uVar11,uVar14,(uVar13 & 0xff) + (uVar9 & 0x1ff),(code *)*puVar15);
      if (*(byte *)(iVar7 + 3) < 0x2b) {
        uVar9 = *(uint *)(param_1 + 0x4c) | 0x20;
      }
      else {
        FUN_ram_02e6869e("unsupported level = %d\n");
        uVar9 = *(uint *)(param_1 + 0x4c) & 0xffffffdf;
      }
      *(uint *)(param_1 + 0x4c) = uVar9;
      cVar2 = (*(byte *)(iVar7 + 4) & 3) + 1;
      *(char *)(param_1 + 0x384d) = cVar2;
      if (cVar2 == '\x02') {
        FUN_ram_02d10ba6(*(undefined4 *)(*(int *)(param_1 + 0x37ac) + 4),iVar7,uVar13);
        return;
      }
      bVar1 = *(byte *)(iVar7 + 5);
      iVar7 = iVar7 + 6;
      puVar8 = *(undefined1 **)(*(int *)(param_1 + 0x37ac) + 4);
      iVar12 = 0;
      iVar10 = 0;
      for (uVar13 = 0; uVar13 < (bVar1 & 0x1f); uVar13 = uVar13 + 1) {
        uVar14 = (uint)CONCAT11(*(undefined1 *)(iVar7 + iVar10),*(undefined1 *)(iVar7 + iVar10 + 1))
        ;
        for (uVar9 = 0; uVar9 < uVar14; uVar9 = uVar9 + 1) {
        }
        puVar8[3] = 1;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        iVar5 = FUN_ram_02d10ba6(puVar8 + 4,iVar7 + iVar10 + 2,uVar14);
        iVar10 = uVar14 + iVar10 + 2;
        puVar8 = (undefined1 *)(iVar5 + uVar14);
        iVar12 = iVar12 + uVar14 + 4;
      }
      bVar1 = *(byte *)(iVar7 + iVar10);
      iVar10 = iVar10 + 1;
      for (uVar13 = 0; uVar13 < bVar1; uVar13 = uVar13 + 1) {
        uVar14 = (uint)CONCAT11(*(undefined1 *)(iVar7 + iVar10),*(undefined1 *)(iVar7 + iVar10 + 1))
        ;
        for (uVar9 = 0; uVar9 < uVar14; uVar9 = uVar9 + 1) {
        }
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 1;
        iVar5 = FUN_ram_02d10ba6(puVar8 + 4,iVar7 + iVar10 + 2,uVar14);
        iVar10 = uVar14 + iVar10 + 2;
        puVar8 = (undefined1 *)(iVar5 + uVar14);
        iVar12 = iVar12 + uVar14 + 4;
      }
      FUN_ram_02d1b5be(uVar4);
      piVar3 = (int *)(param_1 + 0x37ac);
      *(undefined1 *)(*(int *)(*piVar3 + 4) + iVar12) = 0;
      *(undefined1 *)(*(int *)(*piVar3 + 4) + iVar12 + 1) = 0;
      *(undefined1 *)(*(int *)(*piVar3 + 4) + iVar12 + 2) = 0;
      *(undefined1 *)(*(int *)(*piVar3 + 4) + iVar12 + 3) = 1;
      *(int *)(*piVar3 + 0xc) = iVar12 + 4;
      return;
    }
  }
  else {
    (*(code *)puVar15[1])(uVar11,(code *)puVar15[1],uVar9 & 0xfffffe00,uVar16,0);
    (*(code *)*puVar15)(uVar11,*(undefined4 *)(*(int *)(param_1 + 0x37ac) + 4),
                        uVar13 + (uVar9 & 0x1ff),(code *)*puVar15);
    iVar7 = *(int *)(param_1 + 0x37ac);
    iVar10 = (uVar9 & 0x1ff) + *(int *)(iVar7 + 4);
    *(int *)(iVar7 + 4) = iVar10;
    *(int *)(iVar7 + 8) = iVar10;
    *(undefined1 *)(param_1 + 0x37f6) = 1;
    if (0x28 < *(uint *)(iVar7 + 0xc)) {
      iVar7 = FUN_ram_02d8b4b2(*(int *)(param_1 + 0x37a8) + (uint)*(byte *)(param_1 + 0x13e) * 100);
      if (iVar7 == 6) {
        iVar7 = *(int *)(param_1 + 0x37ac);
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 0x28;
        *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + -0x28;
      }
      *(undefined1 *)(param_1 + 0x37f6) = 0;
    }
  }
  return;
}
