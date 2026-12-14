// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0058074c、DAT_0058074d，根据条件分支处理，读写参数对象字段，使用常量 0x10000、0x200、0x100。
// 名称：FUN_00385d54
// 地址：0x385d54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00385d54(int *param_1,byte *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;

  bVar4 = *param_2;
  uVar5 = (uint)(byte)(&DAT_0058074c)[*param_1];
  iVar14 = *param_1 << uVar5;
  uVar10 = param_1[4] << uVar5;
  uVar5 = uVar5 + param_1[1];
  *param_1 = iVar14;
  if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar12 = uVar5 & 0xff;
    uVar5 = uVar5 - 0x10;
    uVar10 = uVar10 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar12;
  }
  param_1[1] = uVar5;
  iVar6 = (int)((uint)bVar4 * (iVar14 + -1)) >> 8;
  iVar7 = iVar6 + 1;
  if (uVar10 < (uint)(iVar7 * 0x10000)) {
    uVar12 = (uint)(byte)(&DAT_0058074d)[iVar6];
    *param_1 = iVar7;
    param_1[4] = uVar10;
    iVar7 = iVar7 << uVar12;
    uVar10 = uVar10 << uVar12;
    uVar5 = uVar5 + uVar12;
    bVar4 = param_2[2];
    *param_1 = iVar7;
    if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar11 + 1);
      uVar12 = uVar5 & 0xff;
      uVar5 = uVar5 - 0x10;
      uVar10 = uVar10 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar12;
    }
    param_1[1] = uVar5;
    iVar14 = ((int)((uint)bVar4 * (iVar7 + -1)) >> 8) + 1;
    uVar12 = iVar14 * 0x10000;
    if (uVar10 < (uint)(iVar14 * 0x10000)) {
      uVar15 = uVar10;
    }
    else {
      uVar15 = uVar10 + iVar14 * -0x10000;
      iVar14 = iVar7 - iVar14;
    }
    bVar17 = uVar10 <= uVar12;
    bVar16 = uVar12 == uVar10;
    uVar10 = (uint)(byte)(&DAT_0058074c)[iVar14];
    *param_1 = iVar14;
    if (!bVar17 || bVar16) {
      iVar7 = 3;
    }
    iVar14 = iVar14 << uVar10;
    if (bVar17 && !bVar16) {
      iVar7 = 0;
    }
    param_1[4] = uVar15;
    uVar15 = uVar15 << uVar10;
    if (!bVar17 || bVar16) {
      iVar6 = 4;
    }
    else {
      iVar6 = 0;
    }
    uVar5 = uVar5 + uVar10;
    uVar10 = (uint)param_2[iVar7 + 3];
    *param_1 = iVar14;
    if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar11 + 1);
      uVar12 = uVar5 & 0xff;
      uVar5 = uVar5 - 0x10;
      uVar15 = uVar15 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar12;
    }
    param_1[1] = uVar5;
    iVar8 = ((int)(uVar10 * (iVar14 + -1)) >> 8) + 1;
    uVar12 = iVar8 * 0x10000;
    if (uVar12 <= uVar15) {
      uVar10 = uVar15 + iVar8 * -0x10000;
      iVar8 = iVar14 - iVar8;
    }
    uVar13 = (uint)(byte)(&DAT_0058074c)[iVar8];
    if (uVar15 < uVar12) {
      uVar10 = uVar15;
    }
    *param_1 = iVar8;
    if (uVar15 < uVar12) {
      iVar14 = 0;
    }
    else {
      iVar14 = 2;
    }
    iVar8 = iVar8 << uVar13;
    uVar9 = uVar10 << uVar13;
    uVar5 = uVar5 + uVar13;
    param_1[4] = uVar10;
    uVar10 = iVar14 + iVar6;
    bVar4 = param_2[(uint)(uVar12 <= uVar15) + iVar7 + 3 + 1];
    *param_1 = iVar8;
    if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar11 + 1);
      uVar12 = uVar5 & 0xff;
      uVar5 = uVar5 - 0x10;
      uVar9 = uVar9 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar12;
    }
    param_1[1] = uVar5;
    iVar14 = ((int)((uint)bVar4 * (iVar8 + -1)) >> 8) + 1;
    if (uVar9 < (uint)(iVar14 * 0x10000)) {
      *param_1 = iVar14;
      param_1[4] = uVar9;
      if (uVar10 == 0) {
        return 0;
      }
    }
    else {
      uVar9 = uVar9 + iVar14 * -0x10000;
      uVar10 = uVar10 + 1;
      *param_1 = iVar8 - iVar14;
      param_1[4] = uVar9;
      iVar14 = iVar8 - iVar14;
    }
    goto LAB_00386228;
  }
  iVar14 = iVar14 - iVar7;
  iVar6 = uVar10 + iVar7 * -0x10000;
  *param_1 = iVar14;
  uVar10 = (uint)(byte)(&DAT_0058074c)[iVar14];
  param_1[4] = iVar6;
  uVar5 = uVar5 + uVar10;
  bVar4 = param_2[9];
  iVar14 = iVar14 << uVar10;
  uVar10 = iVar6 << uVar10;
  *param_1 = iVar14;
  if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar12 = uVar5 & 0xff;
    uVar5 = uVar5 - 0x10;
    uVar10 = uVar10 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar12;
  }
  param_1[1] = uVar5;
  iVar6 = ((int)((uint)bVar4 * (iVar14 + -1)) >> 8) + 1;
  bVar16 = (uint)(iVar6 * 0x10000) <= uVar10;
  if (bVar16) {
    uVar10 = uVar10 + iVar6 * -0x10000;
    iVar6 = iVar14 - iVar6;
  }
  uVar12 = (uint)(byte)(&DAT_0058074c)[iVar6];
  *param_1 = iVar6;
  uVar5 = uVar5 + uVar12;
  param_1[4] = uVar10;
  iVar6 = iVar6 << uVar12;
  bVar4 = param_2[10];
  uVar10 = uVar10 << uVar12;
  *param_1 = iVar6;
  if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar12 = uVar5 & 0xff;
    uVar5 = uVar5 - 0x10;
    uVar10 = uVar10 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar12;
  }
  param_1[1] = uVar5;
  iVar14 = ((int)((uint)bVar4 * (iVar6 + -1)) >> 8) + 1;
  bVar17 = (uint)(iVar14 * 0x10000) <= uVar10;
  if (bVar17) {
    uVar10 = uVar10 + iVar14 * -0x10000;
    iVar14 = iVar6 - iVar14;
  }
  uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
  *param_1 = iVar14;
  uVar5 = uVar12 + uVar5;
  param_1[4] = uVar10;
  iVar14 = iVar14 << uVar12;
  uVar15 = (uint)param_2[0xb];
  uVar10 = uVar10 << uVar12;
  *param_1 = iVar14;
  if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar12 = uVar5 & 0xff;
    uVar5 = uVar5 - 0x10;
    uVar10 = uVar10 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar12;
  }
  param_1[1] = uVar5;
  iVar7 = ((int)(uVar15 * (iVar14 + -1)) >> 8) + 1;
  uVar12 = iVar7 * 0x10000;
  uVar9 = uVar10;
  iVar6 = iVar7;
  if (uVar12 <= uVar10) {
    iVar6 = iVar14 - iVar7;
    uVar9 = uVar10 + iVar7 * -0x10000;
  }
  *param_1 = iVar6;
  if (uVar12 <= uVar10) {
    uVar15 = 1;
  }
  uVar13 = (uint)(byte)(&DAT_0058074c)[iVar6];
  if (uVar10 < uVar12) {
    uVar15 = 0;
  }
  param_1[4] = uVar9;
  iVar6 = iVar6 << uVar13;
  uVar9 = uVar9 << uVar13;
  uVar5 = uVar5 + uVar13;
  bVar4 = param_2[0x12];
  *param_1 = iVar6;
  if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar10 = uVar5 & 0xff;
    uVar5 = uVar5 - 0x10;
    uVar9 = uVar9 | ((uint)(*puVar11 >> 8) | (*puVar11 & 0xff) << 8) << uVar10;
  }
  param_1[1] = uVar5;
  iVar14 = ((int)((uint)bVar4 * (iVar6 + -1)) >> 8) + 1;
  bVar1 = (uint)(iVar14 * 0x10000) <= uVar9;
  if (bVar1) {
    uVar9 = uVar9 + iVar14 * -0x10000;
    iVar14 = iVar6 - iVar14;
  }
  uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
  param_1[4] = uVar9;
  iVar6 = iVar14 << uVar12;
  uVar9 = uVar9 << uVar12;
  uVar12 = uVar12 + uVar5;
  *param_1 = iVar14;
  bVar4 = param_2[0x11];
  *param_1 = iVar6;
  if ((-1 < (int)uVar12) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar5 = uVar12 & 0xff;
    uVar12 = uVar12 - 0x10;
    uVar9 = uVar9 | ((uint)(*puVar11 >> 8) | (*puVar11 & 0xff) << 8) << uVar5;
  }
  param_1[1] = uVar12;
  iVar14 = ((int)((uint)bVar4 * (iVar6 + -1)) >> 8) + 1;
  bVar2 = (uint)(iVar14 * 0x10000) <= uVar9;
  if (bVar2) {
    uVar9 = uVar9 + iVar14 * -0x10000;
    iVar14 = iVar6 - iVar14;
  }
  uVar5 = (uint)(byte)(&DAT_0058074c)[iVar14];
  *param_1 = iVar14;
  uVar12 = uVar5 + uVar12;
  param_1[4] = uVar9;
  iVar14 = iVar14 << uVar5;
  bVar4 = param_2[0x10];
  uVar9 = uVar9 << uVar5;
  *param_1 = iVar14;
  if ((-1 < (int)uVar12) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar5 = uVar12 & 0xff;
    uVar12 = uVar12 - 0x10;
    uVar9 = uVar9 | ((uint)(*puVar11 >> 8) | (*puVar11 & 0xff) << 8) << uVar5;
  }
  param_1[1] = uVar12;
  iVar6 = ((int)((uint)bVar4 * (iVar14 + -1)) >> 8) + 1;
  bVar3 = (uint)(iVar6 * 0x10000) <= uVar9;
  if (bVar3) {
    uVar9 = uVar9 + iVar6 * -0x10000;
    iVar6 = iVar14 - iVar6;
  }
  uVar5 = (uint)(byte)(&DAT_0058074c)[iVar6];
  *param_1 = iVar6;
  uVar12 = uVar12 + uVar5;
  param_1[4] = uVar9;
  iVar6 = iVar6 << uVar5;
  bVar4 = param_2[0xf];
  uVar9 = uVar9 << uVar5;
  *param_1 = iVar6;
  if ((-1 < (int)uVar12) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar5 = uVar12 & 0xff;
    uVar12 = uVar12 - 0x10;
    uVar9 = uVar9 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar5;
  }
  param_1[1] = uVar12;
  iVar14 = ((int)((uint)bVar4 * (iVar6 + -1)) >> 8) + 1;
  bVar18 = (uint)(iVar14 * 0x10000) <= uVar9;
  if (bVar18) {
    uVar9 = uVar9 + iVar14 * -0x10000;
    iVar14 = iVar6 - iVar14;
  }
  uVar5 = (uint)(byte)(&DAT_0058074c)[iVar14];
  *param_1 = iVar14;
  uVar12 = uVar12 + uVar5;
  param_1[4] = uVar9;
  iVar14 = iVar14 << uVar5;
  bVar4 = param_2[0xe];
  uVar9 = uVar9 << uVar5;
  *param_1 = iVar14;
  if ((-1 < (int)uVar12) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar5 = uVar12 & 0xff;
    uVar12 = uVar12 - 0x10;
    uVar9 = uVar9 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar5;
  }
  param_1[1] = uVar12;
  iVar6 = ((int)((uint)bVar4 * (iVar14 + -1)) >> 8) + 1;
  bVar19 = (uint)(iVar6 * 0x10000) <= uVar9;
  if (bVar19) {
    uVar9 = uVar9 + iVar6 * -0x10000;
    iVar6 = iVar14 - iVar6;
  }
  uVar13 = (uint)(byte)(&DAT_0058074c)[iVar6];
  uVar10 = (uint)bVar16 + (uint)bVar17 * 2 + uVar15 * 4 + (uint)bVar1 * 0x200 + (uint)bVar2 * 0x100
           + (uint)bVar3 * 0x80 + (uint)bVar18 * 0x40 + (uint)bVar19 * 0x20;
  *param_1 = iVar6;
  uVar5 = uVar13 + uVar12;
  param_1[4] = uVar9;
  iVar6 = iVar6 << uVar13;
  bVar4 = param_2[0xd];
  uVar9 = uVar9 << uVar13;
  *param_1 = iVar6;
  if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar12 = uVar5 & 0xff;
    uVar5 = uVar5 - 0x10;
    uVar9 = uVar9 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar12;
  }
  param_1[1] = uVar5;
  iVar7 = ((int)((uint)bVar4 * (iVar6 + -1)) >> 8) + 1;
  if (uVar9 < (uint)(iVar7 * 0x10000)) {
    *param_1 = iVar7;
    param_1[4] = uVar9;
    iVar6 = iVar7;
    if ((uVar10 & 0xfff0) != 0) goto LAB_003862ae;
  }
  else {
    uVar10 = uVar10 + 0x10;
    iVar6 = iVar6 - iVar7;
    uVar9 = uVar9 + iVar7 * -0x10000;
    *param_1 = iVar6;
    param_1[4] = uVar9;
LAB_003862ae:
    uVar12 = (uint)(byte)(&DAT_0058074c)[iVar6];
    bVar4 = param_2[0xc];
    uVar5 = uVar5 + uVar12;
    iVar6 = iVar6 << uVar12;
    uVar9 = uVar9 << uVar12;
    *param_1 = iVar6;
    if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar11 + 1);
      uVar12 = uVar5 & 0xff;
      uVar5 = uVar5 - 0x10;
      uVar9 = uVar9 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar12;
    }
    param_1[1] = uVar5;
    iVar14 = ((int)((uint)bVar4 * (iVar6 + -1)) >> 8) + 1;
    if (uVar9 < (uint)(iVar14 * 0x10000)) {
      *param_1 = iVar14;
      param_1[4] = uVar9;
      goto LAB_00386228;
    }
    iVar7 = iVar6 - iVar14;
    uVar9 = uVar9 + iVar14 * -0x10000;
    *param_1 = iVar7;
    param_1[4] = uVar9;
  }
  uVar10 = uVar10 + 8;
  iVar14 = iVar7;
LAB_00386228:
  uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
  bVar4 = param_2[1];
  uVar5 = uVar12 + uVar5;
  iVar14 = iVar14 << uVar12;
  uVar9 = uVar9 << uVar12;
  *param_1 = iVar14;
  if ((-1 < (int)uVar5) && (puVar11 = (ushort *)param_1[2], puVar11 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar11 + 1);
    uVar12 = uVar5 & 0xff;
    uVar5 = uVar5 - 0x10;
    uVar9 = uVar9 | ((*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8)) << uVar12;
  }
  param_1[1] = uVar5;
  iVar6 = ((int)((uint)bVar4 * (iVar14 + -1)) >> 8) + 1;
  if (uVar9 < (uint)(iVar6 * 0x10000)) {
    *param_1 = iVar6;
  }
  else {
    uVar9 = uVar9 + iVar6 * -0x10000;
    uVar10 = -uVar10;
    *param_1 = iVar14 - iVar6;
  }
  param_1[4] = uVar9;
  return uVar10;
}
