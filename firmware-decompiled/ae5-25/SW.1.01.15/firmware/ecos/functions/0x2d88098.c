// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d88480、LAB_ram_02d881f6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d88098
// 地址：0x2d88098
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d88098(int *param_1)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  int unaff_gp;

  iVar10 = param_1[3];
  iVar7 = param_1[1];
  iVar6 = *(int *)(iVar10 + 0x174);
  iVar14 = param_1[2];
  iVar12 = *(short *)(iVar6 + 0x10) - iVar7;
  for (; iVar8 = iVar12 + iVar7, iVar8 < 5; iVar7 = iVar7 + 1) {
    if (iVar14 <= iVar7) {
      *(short *)(iVar6 + 0x10) = (short)iVar8;
      param_1[1] = iVar7;
      return 0;
    }
    *(undefined1 *)(iVar8 + iVar6 + 0x38) = *(undefined1 *)(*param_1 + iVar7);
  }
  param_1[1] = iVar7;
  uVar13 = CONCAT11(*(undefined1 *)(iVar6 + 0x38),*(undefined1 *)(iVar6 + 0x39));
  uVar9 = (uint)uVar13;
  bVar1 = *(byte *)(iVar6 + 0x3b);
  sVar3 = CONCAT11(*(byte *)(iVar6 + 0x3a),bVar1);
  if (param_1 == (int *)0x0) {
    bVar2 = *(byte *)(unaff_gp + -0x1e360);
  }
  else {
    bVar2 = *(byte *)((int)param_1 + 0x3d);
  }
  if ((bVar2 >> 3 & 1) != 0) {
    if ((*(byte *)(iVar6 + 8) & 0xf0) == 0xe0) {
      *(undefined1 *)(iVar6 + 8) = 0xe0;
    }
    *(ushort *)(iVar6 + 0x92) = uVar13;
    if (uVar9 == 0) {
      uVar9 = 3;
    }
  }
  iVar7 = uVar9 - 3;
  if (*(char *)(iVar6 + 8) == -0x43) {
    if (sVar3 == -0x4000) {
      *(int *)(iVar6 + 0x18) = iVar7;
      pcVar5 = (code *)&LAB_ram_02d88480;
      goto LAB_ram_02d881f6;
    }
    if (sVar3 == -0x3000) {
      *(int *)(iVar6 + 0x18) = iVar7;
      *(undefined1 *)(iVar6 + 8) = *(undefined1 *)(iVar6 + 0x99);
      pcVar5 = FUN_ram_02d8a9f0;
      goto LAB_ram_02d881f6;
    }
  }
  *(undefined2 *)(iVar6 + 0x10) = 0;
  *(uint *)(iVar6 + 0x1c) = (uint)*(byte *)(iVar6 + 0x3c);
  *(int *)(iVar6 + 0x18) = iVar7;
  *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0x3a) & 0x3f | 0x80;
  bVar2 = bVar1 & 0x3f;
  *(byte *)(iVar6 + 0xd) = bVar2;
  if ((bVar1 & 0xc0) == 0x80) {
    *(byte *)(iVar6 + 0xd) = bVar2 | 0x80;
    uVar4 = 5;
  }
  else {
    if ((bVar1 & 0xc0) != 0xc0) {
      if ((bVar1 & 1) != 0) {
        *(code **)(iVar10 + 8) = FUN_ram_02d88c14;
        bVar1 = *(byte *)(iVar6 + 0xd);
        uVar13 = 6;
        if ((bVar1 & 0x20) == 0) {
          uVar13 = bVar1 & 0x20;
        }
        uVar11 = 3;
        if ((bVar1 & 0x10) == 0) {
          uVar11 = bVar1 & 0x10;
        }
        *(ushort *)(iVar6 + 10) =
             uVar11 + uVar13 + (bVar1 & 2) + (bVar1 >> 2 & 1) + (bVar1 >> 3 & 1);
        return 1;
      }
      pcVar5 = FUN_ram_02d89ab4;
      goto LAB_ram_02d881f6;
    }
    *(byte *)(iVar6 + 0xd) = bVar2 | 0xc0;
    uVar4 = 10;
  }
  *(undefined2 *)(iVar6 + 10) = uVar4;
  pcVar5 = FUN_ram_02d8944c;
LAB_ram_02d881f6:
  *(code **)(iVar10 + 8) = pcVar5;
  return 1;
}
