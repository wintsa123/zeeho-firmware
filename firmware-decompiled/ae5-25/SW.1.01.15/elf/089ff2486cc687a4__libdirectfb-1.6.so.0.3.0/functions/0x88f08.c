// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00088f52、LAB_00088fa2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00088f08
// 地址：0x88f08
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00088f08(int param_1)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort uVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;

  puVar10 = *(ushort **)(param_1 + 0xd8);
  uVar13 = *(uint *)(param_1 + 0x80);
  puVar12 = *(ushort **)(param_1 + 0x158);
  uVar3 = *(uint *)(param_1 + 0x118);
  if ((int)puVar10 << 0x1e < 0) {
    if (((puVar12[3] & 0xf000) == 0) && ((uint)*puVar10 == uVar3 >> 0x10)) {
      uVar14 = puVar12[2];
      if ((uVar14 & 0xff00) != 0) {
        uVar14 = 0xff;
      }
      if ((puVar12[1] & 0xff00) == 0) {
        uVar8 = puVar12[1] << 8;
      }
      else {
        uVar8 = 0xff00;
      }
      *puVar10 = uVar8 | uVar14;
    }
    puVar12 = puVar12 + 4;
    puVar10 = puVar10 + 1;
    uVar13 = uVar13 - 1;
  }
  iVar1 = (int)uVar13 >> 1;
  if (iVar1 != 0) {
    puVar5 = puVar10 + 2;
    puVar4 = puVar12;
    puVar6 = puVar5;
    puVar11 = puVar10;
    do {
      while (puVar6[-2] != uVar3) {
LAB_00088f52:
        puVar6 = puVar6 + 2;
        puVar4 = puVar4 + 8;
        if (puVar5 + iVar1 * 2 == puVar6) goto LAB_00088fa2;
      }
      if ((puVar4[3] & 0xf000) == 0) {
        if ((puVar4[7] & 0xf000) == 0) {
          uVar16 = (uint)puVar4[2];
          if ((puVar4[2] & 0xff00) != 0) {
            uVar16 = 0xff;
          }
          uVar15 = (int)((uint)*puVar4 + (uint)puVar4[4]) >> 1;
          if ((puVar4[6] & 0xff00) == 0) {
            uVar9 = (uint)puVar4[6] << 0x10;
          }
          else {
            uVar9 = 0xff0000;
          }
          bVar17 = (uVar15 & 0xff00) == 0;
          if (bVar17) {
            puVar11 = (ushort *)(uVar15 << 8);
          }
          if (!bVar17) {
            puVar11 = (ushort *)0xff00;
          }
          uVar15 = (int)((uint)puVar4[1] + (uint)puVar4[5]) >> 1;
          if ((uVar15 & 0xff00) == 0) {
            uVar15 = uVar15 << 0x18;
          }
          else {
            uVar15 = 0xff000000;
          }
          *(uint *)(puVar6 + -2) = uVar9 | uVar16 | (uint)puVar11 | uVar15;
        }
        else {
          uVar14 = puVar4[2];
          if ((uVar14 & 0xff00) != 0) {
            uVar14 = 0xff;
          }
          if ((*puVar4 & 0xff00) == 0) {
            uVar8 = *puVar4 << 8;
          }
          else {
            uVar8 = 0xff00;
          }
          puVar6[-2] = uVar8 | uVar14;
        }
        goto LAB_00088f52;
      }
      if ((puVar4[7] & 0xf000) != 0) goto LAB_00088f52;
      uVar14 = puVar4[6];
      puVar7 = puVar6 + 2;
      puVar2 = puVar4 + 5;
      puVar4 = puVar4 + 8;
      if ((uVar14 & 0xff00) != 0) {
        uVar14 = 0xff;
      }
      if ((*puVar2 & 0xff00) == 0) {
        uVar8 = *puVar2 << 8;
      }
      else {
        uVar8 = 0xff00;
      }
      puVar6[-1] = uVar8 | uVar14;
      puVar6 = puVar7;
    } while (puVar5 + iVar1 * 2 != puVar7);
LAB_00088fa2:
    puVar12 = puVar12 + iVar1 * 8;
    puVar10 = puVar10 + iVar1 * 2;
  }
  if ((((uVar13 & 1) != 0) && ((puVar12[3] & 0xf000) == 0)) && ((uint)*puVar10 == (uVar3 & 0xffff)))
  {
    uVar14 = puVar12[2];
    if ((uVar14 & 0xff00) != 0) {
      uVar14 = 0xff;
    }
    if ((*puVar12 & 0xff00) == 0) {
      uVar8 = *puVar12 << 8;
    }
    else {
      uVar8 = 0xff00;
    }
    *puVar10 = uVar8 | uVar14;
  }
  return;
}
