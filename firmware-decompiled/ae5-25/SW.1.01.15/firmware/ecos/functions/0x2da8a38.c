// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da8e56、FUN_ram_02da8efe、FUN_ram_02d7f68a、FUN_ram_02dad76e，操作全局量 LAB_ram_02daa6b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da8a38
// 地址：0x2da8a38
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02da8a38(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;

  iVar13 = param_1[4];
  uVar1 = *(int *)(iVar13 + 0x2dbe0) << 10 | 0x40000000;
  uVar5 = *param_1 - uVar1;
  iVar14 = param_1[2] - param_1[1];
  uVar15 = uVar5 + param_1[2];
  uVar7 = uVar5 & 3;
  *(uint *)(iVar13 + 0x2fc3c) = uVar5;
  *(uint *)(iVar13 + 0x2d360) = uVar7 << 3;
  if (*(char *)(iVar13 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar13 + 0x2d340) >> 4 & 1) == 0) {
      FUN_ram_02da8e56(uVar1,uVar5 & 0xfffffffc,0x400000,uVar7 + iVar14);
    }
    else {
      _DAT_ram_9c00efa4 = *(int *)(iVar13 + 0x2dbe4) + 0x100000;
      _DAT_ram_9c00ef88 = (uVar5 >> 2) << 6 | 0x20;
      _DAT_ram_9c00ef8c = uVar7 + iVar14;
      _DAT_ram_9c00ef84 = 1;
      do {
      } while ((_DAT_ram_9c00efa0 >> 1 & 1) == 0);
    }
  }
  else {
    _DAT_ram_9c00d8a4 = *(int *)(iVar13 + 0x2dbe4) + 0x100000;
    _DAT_ram_9c00d888 = (uVar5 >> 2) << 6 | 0x20;
    _DAT_ram_9c00d88c = uVar7 + iVar14;
    _DAT_ram_9c00d884 = 1;
    do {
    } while ((_DAT_ram_9c00d8a0 >> 1 & 1) == 0);
  }
  if (*(int *)(iVar13 + 0x2d360) != 0) {
    FUN_ram_02da8efe(*(undefined1 *)(iVar13 + 0x2d2cf));
  }
  iVar2 = FUN_ram_02da8efe(*(undefined1 *)(iVar13 + 0x2d2cf),8);
  *(int *)(iVar13 + 0x2d368) = iVar2;
  if (0x3fffff < uVar15) {
    uVar15 = uVar15 - 0x400000;
  }
  *(uint *)(iVar13 + 0x2fc40) = uVar15;
  if (iVar2 - 0xeU < 2) {
    uVar1 = *(int *)(iVar13 + 0x2dbe0) * 0x400;
    puVar9 = (undefined1 *)(uVar1 | 0x40000000);
    puVar8 = (undefined1 *)(uVar1 + 0x400000 | 0x40000000);
    iVar10 = *(int *)(iVar13 + 0x2fc3c);
    if (iVar2 == 0xf) {
      iVar2 = 0x96;
      puVar6 = (undefined1 *)(*(int *)(iVar13 + 0x2dbec) << 10 | 0x40000000);
      *puVar6 = 0xf;
      puVar6[1] = 10;
      puVar6[2] = 0xb;
      puVar6[3] = 0;
    }
    else {
      iVar2 = 0x32;
      puVar6 = (undefined1 *)(*(int *)(iVar13 + 0x2dbf0) << 10 | 0x40000000);
      *puVar6 = 0xf;
      puVar6[1] = 10;
      puVar6[2] = 0x1b;
      puVar6[3] = 0;
    }
    iVar14 = iVar14 + -1;
    puVar6[4] = (char)iVar14;
    puVar6[5] = (char)((uint)iVar14 >> 8);
    puVar6[6] = (char)((uint)iVar14 >> 0x10);
    puVar6[7] = (char)((uint)iVar14 >> 0x18);
    puVar3 = puVar6 + 8;
    puVar12 = puVar9 + iVar10 + 1;
    if (puVar9 + iVar10 + 1 == puVar8) {
      puVar12 = puVar9;
    }
    do {
      if (puVar12 == puVar9 + uVar15) break;
      puVar11 = puVar12 + 1;
      *puVar3 = *puVar12;
      puVar3 = puVar3 + 1;
      puVar12 = puVar11;
      if (puVar11 == puVar8) {
        puVar12 = puVar9;
      }
    } while (puVar3 != puVar6 + iVar2 + 8);
  }
  if ((*(int *)(iVar13 + 0x2d368) == 0xe) &&
     (puVar4 = (undefined4 *)FUN_ram_02d7f68a(param_1[7]), puVar4 != (undefined4 *)0x0)) {
    FUN_ram_02dad76e(iVar13,puVar4 + 1);
    *puVar4 = 1;
  }
  *(undefined4 *)(iVar13 + 0x2fbf4) = 1;
  *(undefined1 **)(iVar13 + 8) = &LAB_ram_02daa6b0;
  return;
}
