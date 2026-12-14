// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x380、0x200、0xffffc000。
// 名称：FUN_0017fa84
// 地址：0x17fa84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017fa84(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  int local_4c;

  puVar14 = (ushort *)(param_3 + (param_4 >> 1) * -4);
  iVar5 = param_2 + 0x40;
  do {
    uVar9 = (uint)puVar14[4];
    iVar22 = iVar5 + 0x40;
    uVar23 = (uint)puVar14[1];
    uVar17 = (uint)puVar14[2];
    uVar4 = (uint)puVar14[3];
    uVar10 = (uint)puVar14[7];
    uVar20 = (uint)*puVar14;
    uVar7 = (uint)puVar14[5];
    uVar8 = (uint)puVar14[6];
    uVar6 = puVar14[9];
    uVar21 = (uint)puVar14[8];
    local_4c = (uVar20 + uVar23) * 0x14 + (puVar14[-1] + uVar17) * -5 + puVar14[-2] + uVar4;
    *(uint *)(iVar5 + -0x3c) =
         (uVar23 + uVar17) * 0x14 + (uVar20 + uVar4) * -5 + puVar14[-1] + uVar9;
    *(int *)(iVar5 + -0x40) = local_4c;
    *(uint *)(iVar5 + -0x38) = uVar20 + uVar7 + (uVar17 + uVar4) * 0x14 + (uVar23 + uVar9) * -5;
    *(uint *)(iVar5 + -0x34) = (uVar4 + uVar9) * 0x14 + (uVar17 + uVar7) * -5 + uVar23 + uVar8;
    uVar1 = puVar14[10];
    *(uint *)(iVar5 + -0x30) = (uVar9 + uVar7) * 0x14 + (uVar4 + uVar8) * -5 + uVar17 + uVar10;
    puVar14 = puVar14 + (param_4 >> 1);
    *(uint *)(iVar5 + -0x28) = (uVar10 + uVar8) * 0x14 + (uVar7 + uVar21) * -5 + uVar6 + uVar9;
    *(uint *)(iVar5 + -0x2c) = uVar4 + uVar21 + (uVar8 + uVar7) * 0x14 + (uVar9 + uVar10) * -5;
    *(uint *)(iVar5 + -0x24) = uVar1 + uVar7 + (uVar21 + uVar10) * 0x14 + (uVar8 + uVar6) * -5;
    iVar5 = iVar22;
  } while (param_2 + 0x380 != iVar22);
  piVar2 = (int *)(param_2 + -4);
  puVar14 = (ushort *)(param_1 + -2);
  while( true ) {
    iVar18 = piVar2[0x41];
    piVar3 = piVar2 + 1;
    iVar25 = piVar2[0x11];
    iVar19 = piVar2[0x31];
    iVar24 = piVar2[0x21];
    iVar16 = piVar2[0x51];
    iVar15 = piVar2[0x61];
    iVar22 = piVar2[0x81];
    iVar5 = piVar2[0x71];
    iVar11 = piVar2[0x91];
    uVar4 = (iVar24 + iVar19) * 0x14 + (iVar25 + iVar18) * -5 + *piVar3 + iVar16 + 0x200 >> 10;
    bVar26 = (uVar4 & 0xffffc000) != 0;
    iVar12 = piVar2[0xa1];
    if (bVar26) {
      uVar4 = -uVar4;
    }
    uVar6 = (ushort)uVar4;
    if (bVar26) {
      uVar6 = (ushort)((int)uVar4 >> 0x1f) & 0x3fff;
    }
    iVar13 = piVar2[0xb1];
    puVar14[1] = uVar6;
    uVar4 = iVar25 + iVar15 + (iVar19 + iVar18) * 0x14 + (iVar24 + iVar16) * -5 + 0x200 >> 10;
    if ((uVar4 & 0xffffc000) != 0) {
      uVar4 = (int)-uVar4 >> 0x1f & 0x3fff;
    }
    puVar14[9] = (ushort)uVar4;
    uVar4 = iVar24 + iVar5 + (iVar18 + iVar16) * 0x14 + (iVar19 + iVar15) * -5 + 0x200 >> 10;
    if ((uVar4 & 0xffffc000) != 0) {
      uVar4 = (int)-uVar4 >> 0x1f & 0x3fff;
    }
    puVar14[0x11] = (ushort)uVar4;
    uVar4 = iVar19 + iVar22 + (iVar16 + iVar15) * 0x14 + (iVar18 + iVar5) * -5 + 0x200 >> 10;
    if ((uVar4 & 0xffffc000) == 0) {
      uVar6 = (ushort)uVar4;
    }
    else {
      uVar6 = (ushort)((int)-uVar4 >> 0x1f) & 0x3fff;
    }
    puVar14[0x19] = uVar6;
    uVar4 = iVar18 + iVar11 + (iVar15 + iVar5) * 0x14 + (iVar16 + iVar22) * -5 + 0x200 >> 10;
    bVar26 = (uVar4 & 0xffffc000) != 0;
    if (bVar26) {
      uVar4 = -uVar4;
    }
    if (bVar26) {
      uVar4 = (int)uVar4 >> 0x1f & 0x3fff;
    }
    puVar14[0x21] = (ushort)uVar4;
    uVar4 = iVar16 + iVar12 + (iVar22 + iVar5) * 0x14 + (iVar15 + iVar11) * -5 + 0x200 >> 10;
    bVar26 = (uVar4 & 0xffffc000) != 0;
    if (bVar26) {
      uVar4 = (int)-uVar4 >> 0x1f;
    }
    uVar6 = (ushort)uVar4;
    if (bVar26) {
      uVar6 = uVar6 & 0x3fff;
    }
    puVar14[0x29] = uVar6;
    uVar4 = iVar15 + iVar13 + (iVar22 + iVar11) * 0x14 + (iVar5 + iVar12) * -5 + 0x200 >> 10;
    bVar26 = (uVar4 & 0xffffc000) != 0;
    if (bVar26) {
      uVar4 = -uVar4;
    }
    if (bVar26) {
      uVar4 = (int)uVar4 >> 0x1f;
    }
    uVar6 = (ushort)uVar4;
    if (bVar26) {
      uVar6 = uVar6 & 0x3fff;
    }
    puVar14[0x31] = uVar6;
    uVar4 = (iVar11 + iVar12) * 0x14 + (iVar22 + iVar13) * -5 + local_4c + iVar5 + 0x200 >> 10;
    if ((uVar4 & 0xffffc000) == 0) {
      puVar14[0x39] = (ushort)uVar4;
    }
    else {
      puVar14[0x39] = (ushort)((int)-uVar4 >> 0x1f) & 0x3fff;
    }
    if ((int *)(param_2 + 0x1c) == piVar3) break;
    local_4c = piVar2[0xc2];
    piVar2 = piVar3;
    puVar14 = puVar14 + 1;
  }
  return;
}
