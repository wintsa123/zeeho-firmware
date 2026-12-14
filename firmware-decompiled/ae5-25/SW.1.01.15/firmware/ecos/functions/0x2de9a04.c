// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be、FUN_ram_02de99ec、FUN_ram_02d8b4b2、FUN_ram_02d8958e，操作全局量 PTR_FUN_ram_02de8d98_ram_02ea76e4、DAT_ram_02ea5a54，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de9a04
// 地址：0x2de9a04
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de9a04(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6,int *param_7,undefined4 *param_8)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;

  *param_5 = 0x8000;
  *param_4 = 0xd;
  *param_7 = param_1 + 0xd8;
  *param_8 = &PTR_FUN_ram_02de8d98_ram_02ea76e4;
  if (*(int *)(param_1 + 0x9bc) == 0) {
    if ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0) {
      uVar8 = 0x16;
      iVar2 = 0;
    }
    else {
      uVar8 = 0;
      iVar2 = 0;
    }
  }
  else {
    puVar7 = (undefined4 *)(param_1 + 400);
    iVar2 = FUN_ram_02d8b4be(puVar7);
    uVar3 = *(uint *)(param_1 + 0x4c);
    if (((puVar7 == (undefined4 *)0x0) || (iVar2 < 2)) || ((uVar3 & 0x10) == 0)) {
      if ((uVar3 & 0x10) != 0) {
        *(uint *)(param_1 + 0x4c) = uVar3 & 0xffffffef;
      }
      uVar8 = 0x11;
      iVar2 = 1;
    }
    else {
      if (iVar2 == 10) {
        *(undefined1 *)(param_1 + 0x1a4) = 0x41;
        *(undefined1 *)(param_1 + 0x1a5) = 0x44;
        *(undefined1 *)(param_1 + 0x1a6) = 0x54;
        *(undefined1 *)(param_1 + 0x1a7) = 0x53;
        iVar6 = 0;
        do {
          uVar5 = (undefined1)iVar6;
          if (*(int *)(param_1 + 0x194) == (&DAT_ram_02ea5a54)[iVar6]) goto LAB_ram_02de9aa2;
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0xd);
        uVar5 = 0xd;
LAB_ram_02de9aa2:
        *(undefined1 *)(param_1 + 0x1a8) = uVar5;
      }
      uVar8 = *(undefined4 *)(param_1 + 0x194);
      uVar9 = *(undefined4 *)(param_1 + 0x198);
      uVar10 = *(undefined4 *)(param_1 + 0x19c);
      uVar11 = *(undefined4 *)(param_1 + 0x1a0);
      uVar12 = *(undefined4 *)(param_1 + 0x1a4);
      uVar13 = *(undefined4 *)(param_1 + 0x1a8);
      uVar14 = *(undefined4 *)(param_1 + 0x1ac);
      uVar15 = *(undefined4 *)(param_1 + 0x1b0);
      uVar16 = *(undefined4 *)(param_1 + 0x1b4);
      *(undefined4 *)(param_2 + 0x30) = *puVar7;
      *(undefined4 *)(param_2 + 0x34) = uVar8;
      *(undefined4 *)(param_2 + 0x38) = uVar9;
      *(undefined4 *)(param_2 + 0x3c) = uVar10;
      *(undefined4 *)(param_2 + 0x40) = uVar11;
      *(undefined4 *)(param_2 + 0x44) = uVar12;
      *(undefined4 *)(param_2 + 0x48) = uVar13;
      *(undefined4 *)(param_2 + 0x4c) = uVar14;
      *(undefined4 *)(param_2 + 0x50) = uVar15;
      *(undefined4 *)(param_2 + 0x54) = uVar16;
      uVar8 = *(undefined4 *)(param_1 + 0x1bc);
      *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x1b8);
      *(undefined4 *)(param_2 + 0x5c) = uVar8;
      sVar1 = *(short *)(param_1 + 400);
      *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x74);
      if (sVar1 == 0x3030) {
        *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0xb24);
        uVar8 = *(undefined4 *)(param_1 + 0xb30);
        *(int *)(param_2 + 0x78) = param_1;
        *(undefined4 *)(param_2 + 0x70) = uVar8;
        *(code **)(param_2 + 0x74) = FUN_ram_02de8d20;
      }
      uVar8 = 0;
    }
  }
  iVar6 = *(int *)(param_1 + 0x9b8);
  *(int *)(param_2 + 0x28) = iVar2;
  if (iVar6 == 0) {
    if (1 < iVar2) {
      *(undefined4 *)(param_1 + 0x24c) = 1;
    }
    uVar8 = 0x13;
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_ram_02de99ec(&DAT_ram_02ea7748,*(undefined4 *)(param_1 + 0x69c));
    if (iVar6 == 0) {
      iVar6 = FUN_ram_02d8b4b2((undefined4 *)(param_1 + 0x1c8));
    }
    iVar4 = FUN_ram_02d8958e(*(undefined4 *)(param_1 + 0x1cc),*(undefined4 *)(param_1 + 0x1d0));
    if (iVar4 == 0) {
      return 0xffffffd5;
    }
    if ((*(uint *)(param_1 + 0x4c) >> 5 & 1) == 0) {
      return 0xffffffd5;
    }
    if (iVar6 < 2) {
      return 0xffffffd5;
    }
    uVar9 = *(undefined4 *)(param_1 + 0x1cc);
    uVar10 = *(undefined4 *)(param_1 + 0x1d0);
    uVar11 = *(undefined4 *)(param_1 + 0x1d4);
    uVar12 = *(undefined4 *)(param_1 + 0x1d8);
    uVar13 = *(undefined4 *)(param_1 + 0x1dc);
    uVar14 = *(undefined4 *)(param_1 + 0x1e0);
    uVar15 = *(undefined4 *)(param_1 + 0x1e4);
    uVar16 = *(undefined4 *)(param_1 + 0x1e8);
    uVar17 = *(undefined4 *)(param_1 + 0x1ec);
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x1c8);
    *(undefined4 *)(param_3 + 0x34) = uVar9;
    *(undefined4 *)(param_3 + 0x38) = uVar10;
    *(undefined4 *)(param_3 + 0x3c) = uVar11;
    *(undefined4 *)(param_3 + 0x40) = uVar12;
    *(undefined4 *)(param_3 + 0x44) = uVar13;
    *(undefined4 *)(param_3 + 0x48) = uVar14;
    *(undefined4 *)(param_3 + 0x4c) = uVar15;
    *(undefined4 *)(param_3 + 0x50) = uVar16;
    *(undefined4 *)(param_3 + 0x54) = uVar17;
    uVar9 = *(undefined4 *)(param_1 + 500);
    uVar10 = *(undefined4 *)(param_1 + 0x1f8);
    uVar11 = *(undefined4 *)(param_1 + 0x1fc);
    uVar12 = *(undefined4 *)(param_1 + 0x200);
    uVar13 = *(undefined4 *)(param_1 + 0x204);
    uVar14 = *(undefined4 *)(param_1 + 0x208);
    uVar15 = *(undefined4 *)(param_1 + 0x20c);
    uVar16 = *(undefined4 *)(param_1 + 0x210);
    uVar17 = *(undefined4 *)(param_1 + 0x214);
    *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_1 + 0x1f0);
    *(undefined4 *)(param_3 + 0x5c) = uVar9;
    *(undefined4 *)(param_3 + 0x60) = uVar10;
    *(undefined4 *)(param_3 + 100) = uVar11;
    *(undefined4 *)(param_3 + 0x68) = uVar12;
    *(undefined4 *)(param_3 + 0x6c) = uVar13;
    *(undefined4 *)(param_3 + 0x70) = uVar14;
    *(undefined4 *)(param_3 + 0x74) = uVar15;
    *(undefined4 *)(param_3 + 0x78) = uVar16;
    *(undefined4 *)(param_3 + 0x7c) = uVar17;
    uVar9 = *(undefined4 *)(param_1 + 0x21c);
    uVar10 = *(undefined4 *)(param_1 + 0x220);
    uVar11 = *(undefined4 *)(param_1 + 0x224);
    uVar12 = *(undefined4 *)(param_1 + 0x228);
    *(undefined4 *)(param_3 + 0x80) = *(undefined4 *)(param_1 + 0x218);
    *(undefined4 *)(param_3 + 0x84) = uVar9;
    *(undefined4 *)(param_3 + 0x88) = uVar10;
    *(undefined4 *)(param_3 + 0x8c) = uVar11;
    *(undefined4 *)(param_3 + 0x90) = uVar12;
    *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_3 + 0xa0) = 0;
    *(uint *)(param_3 + 0xa4) = *(uint *)(param_3 + 0xa4) | 1;
    if (*(uint *)(*(int *)(param_1 + 0x990) + 0xf0) < 2) {
      uVar9 = *(undefined4 *)(param_1 + 0x238);
      *(undefined4 *)(param_3 + 0x94) = 0;
      *(undefined4 *)(param_3 + 0x98) = uVar9;
      *(undefined4 *)(param_3 + 0x9c) = *(undefined4 *)(param_1 + 0x230);
    }
    else {
      *(undefined4 *)(param_3 + 0x94) = 1;
    }
  }
  *(int *)(param_3 + 0x28) = iVar6;
  if ((iVar6 < 2) && (iVar2 < 2)) {
    return 0xffffffd5;
  }
  return uVar8;
}
