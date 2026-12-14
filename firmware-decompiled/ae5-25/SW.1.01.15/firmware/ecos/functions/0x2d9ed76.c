// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02dc9ddc、FUN_ram_02da2fda，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d9ed76
// 地址：0x2d9ed76
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9ed76(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int unaff_gp;
  uint local_84 [21];

  FUN_ram_02d10b6c(local_84,0xff,0x54);
  iVar12 = unaff_gp + 0x1b0b8;
  iVar13 = *(int *)(unaff_gp + -0x1a30);
  iVar4 = iVar13 + param_2 * 0x550;
  bVar1 = *(byte *)(iVar4 + 0x2b28);
  bVar2 = *(byte *)(iVar4 + 0x2b2a);
  bVar3 = *(byte *)(iVar4 + 0x2b29);
  uVar14 = *(uint *)(*(int *)(unaff_gp + -0x1a24 + param_1 * 4) + 0x14c);
  iVar4 = iVar12 + param_1 * 0x468;
  iVar10 = iVar4 + (uint)bVar3;
  iVar7 = iVar4 + (uint)bVar2;
  *(undefined1 *)(iVar10 + 0x1a0) = 0xff;
  *(byte *)(iVar10 + 0x1f0) = bVar2;
  *(undefined1 *)(iVar7 + 0x1c8) = 0xff;
  *(byte *)(iVar7 + 0x204) = bVar3;
  iVar7 = 0;
  for (uVar8 = 0; uVar8 < bVar1; uVar8 = uVar8 + 1) {
    iVar10 = *(int *)(param_2 * 0x550 + uVar8 * 0x3c + iVar13 + 0x2be0);
    if ((((iVar10 != 0xff) && (uVar9 = (uint)*(byte *)(iVar10 + iVar4 + 0x1a0), uVar9 != 0xff)) &&
        (*(int *)(iVar12 + (param_1 * 0x11a + uVar9 + 0x54) * 4) != 0x7fffffff)) &&
       (*(char *)(iVar4 + uVar9 + 0x218) == '\x01')) {
      *(undefined1 *)(iVar4 + uVar9 + 0x218) = 2;
      local_84[iVar7] = uVar9;
      iVar7 = iVar7 + 1;
    }
  }
  if (iVar7 != 0) {
    iVar10 = iVar12 + param_1 * 0x468;
    bVar1 = *(byte *)(iVar10 + 0x111);
    uVar14 = uVar14 & 1;
    puVar11 = (undefined4 *)(param_1 * 0x468 + 0x308 + iVar12);
    iVar4 = 0;
    do {
      uVar8 = local_84[iVar4];
      if ((uVar14 != 0) &&
         ((piVar5 = (int *)(iVar12 + (uVar8 + param_1 * 0x8d + 0x76) * 8), *piVar5 != -1 ||
          (piVar5[1] != -1)))) {
        iVar13 = param_1 * 0x2bc0 +
                 (uint)*(byte *)(unaff_gp + 0x1c970 + uVar8 + param_1 * 0x14) * 0x118 +
                 unaff_gp + 0x8438;
        uVar6 = puVar11[1];
        *(undefined4 *)(iVar13 + 0x98) = *puVar11;
        uVar9 = *(uint *)(iVar10 + iVar4 * 4 + 600);
        *(undefined4 *)(iVar13 + 0x9c) = uVar6;
        if ((uVar9 & 1) == 0) {
          uVar9 = *(uint *)(iVar13 + 0x6c) & 0xfffffffe;
        }
        else {
          uVar9 = *(uint *)(iVar13 + 0x6c) | 1;
        }
        *(uint *)(iVar13 + 0x6c) = uVar9;
        *puVar11 = 0xffffffff;
        puVar11[1] = 0xffffffff;
        *(char *)(iVar10 + 0x111) = *(char *)(iVar10 + 0x111) + -1;
      }
      if (uVar8 != 0xff) {
        if (*(int *)(*(int *)(unaff_gp + -0x1a28) + 4) == 0x20) {
          FUN_ram_02dc9ddc(*(int *)(unaff_gp + -0x1a28),uVar8);
        }
        else {
          FUN_ram_02da2fda(param_1,uVar8);
        }
        *(undefined4 *)(iVar12 + (uVar8 + param_1 * 0x11a + 0x54) * 4) = 0x7fffffff;
      }
      iVar4 = iVar4 + 1;
      puVar11 = puVar11 + 2;
    } while (iVar7 != iVar4);
    *(undefined4 *)(iVar12 + param_1 * 0x468 + 0x104) = 0xff;
    if (uVar14 != 0) {
      iVar4 = 0;
      uVar8 = 0;
      do {
        iVar13 = *(int *)(iVar10 + iVar4 + 0x308);
        iVar7 = *(int *)(iVar10 + iVar4 + 0x30c);
        if ((iVar13 != -1) || (iVar7 != -1)) {
          piVar5 = (int *)(iVar12 + (param_1 * 0x8d + uVar8 + 0x61) * 8);
          uVar8 = uVar8 + 1;
          *piVar5 = iVar13;
          piVar5[1] = iVar7;
        }
        iVar4 = iVar4 + 8;
      } while (iVar4 != 0xa0);
      for (; uVar8 < bVar1; uVar8 = uVar8 + 1) {
        iVar4 = iVar10 + uVar8 * 8;
        *(undefined4 *)(iVar4 + 0x308) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x30c) = 0xffffffff;
      }
    }
  }
  return;
}
