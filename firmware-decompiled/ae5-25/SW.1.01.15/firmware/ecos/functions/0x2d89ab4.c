// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4ee、FUN_ram_02d8560e、FUN_ram_02d1a22a、FUN_ram_02d89a58，操作全局量 LAB_ram_02d88480、LAB_ram_02d8a86c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d89ab4
// 地址：0x2d89ab4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89ab4(int *param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int unaff_gp;

  iVar14 = param_1[3];
  iVar10 = param_1[1];
  iVar15 = iVar14 + -0xd8;
  iVar11 = *(int *)(iVar14 + 0x174);
  iVar16 = *(int *)(iVar14 + 0x164);
  iVar6 = *(int *)(iVar11 + 0x1c);
  iVar9 = param_1[2] - iVar10;
  iVar7 = *(int *)(iVar11 + 0x18);
  if (iVar9 < iVar6) {
    *(int *)(iVar11 + 0x1c) = iVar6 - iVar9;
    if (iVar7 == 0) {
      return 0;
    }
    *(int *)(iVar11 + 0x18) = iVar7 - iVar9;
    return 0;
  }
  if (iVar7 != 0) {
    *(int *)(iVar11 + 0x18) = iVar7 - iVar6;
  }
  *(undefined4 *)(iVar11 + 0x1c) = 0;
  param_1[1] = iVar6 + iVar10;
  uVar12 = (uint)*(byte *)(iVar11 + 8);
  bVar1 = *(char *)(iVar11 + 0x9a) != '\0';
  uVar4 = *(uint *)(iVar11 + 0xa0);
  uVar17 = (uint)*(byte *)(iVar11 + 0x99);
  uVar13 = (uint)*(byte *)(iVar11 + 0x98);
  if ((uVar4 != 0) && (iVar16 == 0)) {
    if (uVar4 >> 0x18 == 1) {
      cVar2 = (char)uVar4 + -0x20;
      uVar12 = (uVar4 & 0xff) + 0xe0;
      *(char *)(iVar11 + 0x99) = cVar2;
      *(char *)(iVar11 + 8) = cVar2;
      uVar17 = uVar12;
    }
    else if (uVar4 >> 0x18 == 2) {
      iVar6 = FUN_ram_02d7f4ee(param_1[8]);
      if ((iVar6 == 2) && (uVar12 != 0x76)) {
        FUN_ram_02d8560e(param_1,0);
      }
      if (!bVar1) {
        uVar12 = *(byte *)(iVar11 + 0xa0) + 0xc0;
        uVar13 = uVar12;
      }
    }
  }
  if ((*(code **)(iVar14 + 0x1c0) != (code *)0x0) && ((*(byte *)(iVar11 + 0xc) & 0x30) == 0x30)) {
    iVar9 = *param_1;
    iVar7 = param_1[2];
    iVar10 = param_1[1];
    iVar6 = (**(code **)(iVar14 + 0x1c0))(param_1);
    if (iVar6 != 0) {
      uVar8 = iVar9 + iVar10;
      uVar4 = uVar8 & 0xffffffe0;
      FUN_ram_02d1a22a(uVar4,((iVar7 - iVar10) + 0x1f + uVar8) - uVar4 & 0xffffffe0);
    }
    *(byte *)(iVar11 + 0xc) = *(byte *)(iVar11 + 0xc) & 0xcf;
  }
  if (uVar12 - 0xc0 < 0x20) {
    uVar4 = 0xef;
  }
  else {
    if (param_1 == (int *)0x0) {
      bVar3 = *(byte *)(unaff_gp + -0x1e360);
    }
    else {
      bVar3 = *(byte *)((int)param_1 + 0x3d);
    }
    if (((bVar3 >> 3 & 1) == 0) || (bVar1)) {
      uVar4 = 0xff;
    }
    else {
      uVar4 = 0xc0;
    }
  }
  *(undefined1 **)(iVar14 + 8) = &LAB_ram_02d88480;
  if (uVar12 == uVar17) {
    *(undefined1 *)(iVar11 + 0x84) = 0;
    if (iVar16 != 0) {
      *(undefined1 **)(iVar14 + 8) = &LAB_ram_02d88480;
      return 1;
    }
  }
  else {
    if ((uVar4 & (uVar13 ^ uVar12)) != 0) {
      if (*(char *)(iVar11 + 8) == -0x43) {
        pcVar5 = (code *)&LAB_ram_02d8a86c;
      }
      else {
        if (0x1f < uVar12 - 0xc0) {
          return 1;
        }
        if (*(char *)(iVar11 + 0x90) == '\0') {
          return 1;
        }
        if (*(int *)(iVar15 + ((uVar12 & 7) + 0x44) * 4) < 0) {
          return 1;
        }
        *(undefined2 *)(iVar11 + 0x10) = 0;
        pcVar5 = FUN_ram_02d89cfa;
      }
      goto LAB_ram_02d89cbe;
    }
    if (-1 < *(int *)(iVar15 + ((uVar12 & 7) + 0x44) * 4)) {
      iVar6 = iVar15 + (uVar13 & 7) * 4;
      *(uint *)(iVar6 + 0x110) =
           (*(uint *)(iVar6 + 0x110) & 0xffffff00 | uVar13) & 0xffff00ff | 0x80000500;
      FUN_ram_02d89a58(iVar15,uVar13);
    }
    bVar3 = *(char *)(iVar11 + 0x84) + 1;
    *(byte *)(iVar11 + 0x84) = bVar3;
    if ((*(char *)(iVar11 + 0x86) != '\0') && (5 < bVar3)) {
      *(undefined1 *)(iVar11 + 0x86) = 0;
    }
    if ((*(byte *)(unaff_gp + -0x1e38f) >> 2 & 1) != 0) {
      return 1;
    }
    if (*(char *)(iVar11 + 0x86) != '\0') {
      return 1;
    }
  }
  pcVar5 = FUN_ram_02d8a9f0;
LAB_ram_02d89cbe:
  *(code **)(iVar14 + 8) = pcVar5;
  return 1;
}
