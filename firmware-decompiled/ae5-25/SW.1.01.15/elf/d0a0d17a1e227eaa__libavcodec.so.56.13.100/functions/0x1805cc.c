// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffc000、0x3fff。
// 名称：FUN_001805cc
// 地址：0x1805cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001805cc(int param_1,int param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  ushort *puVar16;
  ushort *puVar17;
  uint uVar18;
  bool bVar19;

  puVar16 = (ushort *)(param_2 + -2);
  puVar17 = (ushort *)(param_1 + -2);
  do {
    while( true ) {
      uVar14 = puVar16[-0xf];
      puVar1 = puVar16 + 1;
      uVar18 = (uint)*puVar1;
      uVar13 = (uint)puVar16[0x21];
      uVar15 = (uint)puVar16[0x11];
      uVar12 = (uint)puVar16[0x31];
      uVar11 = (uint)puVar16[0x41];
      uVar6 = (uint)puVar16[0x61];
      uVar5 = (uint)puVar16[0x51];
      uVar10 = (uint)puVar16[0x81];
      uVar7 = (uint)puVar16[0x71];
      uVar9 = (int)((uVar18 + uVar15) * 0x14 + (uVar14 + uVar13) * -5 + puVar16[-0x1f] + uVar12 +
                   0x10) >> 5;
      uVar3 = puVar16[0x91];
      bVar19 = (uVar9 & 0xffffc000) != 0;
      if (bVar19) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      uVar8 = (ushort)uVar9;
      uVar4 = puVar16[0xa1];
      if (bVar19) {
        uVar8 = uVar8 & 0x3fff;
      }
      puVar2 = puVar17 + 1;
      *puVar2 = uVar8;
      uVar9 = (int)(uVar14 + uVar11 + (uVar15 + uVar13) * 0x14 + (uVar18 + uVar12) * -5 + 0x10) >> 5
      ;
      bVar19 = (uVar9 & 0xffffc000) != 0;
      if (bVar19) {
        uVar9 = -uVar9;
      }
      uVar18 = (int)(uVar18 + uVar5 + (uVar13 + uVar12) * 0x14 + (uVar15 + uVar11) * -5 + 0x10) >> 5
      ;
      if (bVar19) {
        uVar9 = (int)uVar9 >> 0x1f & 0x3fff;
      }
      bVar19 = (uVar18 & 0xffffc000) != 0;
      if (bVar19) {
        uVar18 = -uVar18;
      }
      uVar15 = (int)(uVar15 + uVar6 + (uVar12 + uVar11) * 0x14 + (uVar13 + uVar5) * -5 + 0x10) >> 5;
      if (bVar19) {
        uVar18 = (int)uVar18 >> 0x1f & 0x3fff;
      }
      bVar19 = (uVar15 & 0xffffc000) != 0;
      if (bVar19) {
        uVar15 = -uVar15;
      }
      if (bVar19) {
        uVar15 = (int)uVar15 >> 0x1f;
      }
      uVar14 = (ushort)uVar15;
      uVar13 = (int)(uVar13 + uVar7 + (uVar11 + uVar5) * 0x14 + (uVar12 + uVar6) * -5 + 0x10) >> 5;
      if (bVar19) {
        uVar14 = uVar14 & 0x3fff;
      }
      puVar17[0x31] = uVar14;
      bVar19 = (uVar13 & 0xffffc000) != 0;
      if (bVar19) {
        uVar13 = (int)-uVar13 >> 0x1f;
      }
      uVar14 = (ushort)uVar13;
      puVar17[0x11] = (ushort)uVar9;
      if (bVar19) {
        uVar14 = uVar14 & 0x3fff;
      }
      puVar17[0x41] = uVar14;
      uVar9 = (int)((uVar5 + uVar6) * 0x14 + (uVar11 + uVar7) * -5 + uVar12 + uVar10 + 0x10) >> 5;
      puVar17[0x21] = (ushort)uVar18;
      bVar19 = (uVar9 & 0xffffc000) != 0;
      if (bVar19) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      uVar14 = (ushort)uVar9;
      if (bVar19) {
        uVar14 = uVar14 & 0x3fff;
      }
      puVar17[0x51] = uVar14;
      uVar9 = (int)((uVar7 + uVar6) * 0x14 + (uVar5 + uVar10) * -5 + uVar3 + uVar11 + 0x10) >> 5;
      bVar19 = (uVar9 & 0xffffc000) != 0;
      if (bVar19) {
        uVar9 = -uVar9;
      }
      if (bVar19) {
        uVar9 = (int)uVar9 >> 0x1f & 0x3fff;
      }
      puVar17[0x61] = (ushort)uVar9;
      uVar5 = (int)((uVar7 + uVar10) * 0x14 + (uVar6 + uVar3) * -5 + uVar4 + uVar5 + 0x10) >> 5;
      puVar16 = puVar1;
      if ((uVar5 & 0xffffc000) != 0) break;
      puVar17[0x71] = (ushort)uVar5;
      puVar17 = puVar2;
      if ((ushort *)(param_2 + 0xe) == puVar1) {
        return;
      }
    }
    puVar17[0x71] = (ushort)((int)-uVar5 >> 0x1f) & 0x3fff;
    puVar17 = puVar2;
  } while ((ushort *)(param_2 + 0xe) != puVar1);
  return;
}
