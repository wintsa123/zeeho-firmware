// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x700、0x101、0x121。
// 名称：FUN_0017e6fc
// 地址：0x17e6fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017e6fc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  int local_58;
  ushort *local_50;
  ushort *local_4c;
  ushort *local_48;
  ushort *local_44;
  ushort *local_40;
  ushort *local_3c;
  ushort *local_38;
  ushort *local_30;

  param_4 = param_4 >> 1;
  puVar14 = (ushort *)(param_3 + (param_5 >> 1) * -4);
  iVar4 = param_2 + 0x80;
  do {
    uVar5 = (uint)puVar14[3];
    uVar16 = (uint)puVar14[2];
    uVar20 = (uint)*puVar14;
    uVar10 = (uint)puVar14[4];
    uVar2 = puVar14[-1];
    uVar6 = (uint)puVar14[5];
    uVar24 = (uint)puVar14[1];
    uVar7 = (uint)puVar14[6];
    uVar12 = (uint)puVar14[7];
    uVar21 = (uint)puVar14[8];
    uVar1 = puVar14[9];
    uVar3 = puVar14[-2];
    *(uint *)(iVar4 + -0x7c) = (uVar24 + uVar16) * 0x14 + (uVar20 + uVar5) * -5 + uVar2 + uVar10;
    local_58 = (uVar20 + uVar24) * 0x14 + (uVar2 + uVar16) * -5 + uVar3 + uVar5;
    *(int *)(iVar4 + -0x80) = local_58;
    iVar19 = iVar4 + 0x80;
    *(uint *)(iVar4 + -0x78) = uVar20 + uVar6 + (uVar16 + uVar5) * 0x14 + (uVar24 + uVar10) * -5;
    *(uint *)(iVar4 + -0x74) = (uVar5 + uVar10) * 0x14 + (uVar16 + uVar6) * -5 + uVar24 + uVar7;
    uVar2 = puVar14[10];
    *(uint *)(iVar4 + -0x68) = (uVar12 + uVar7) * 0x14 + (uVar6 + uVar21) * -5 + uVar1 + uVar10;
    puVar14 = puVar14 + (param_5 >> 1);
    *(uint *)(iVar4 + -100) = (uVar21 + uVar12) * 0x14 + (uVar7 + uVar1) * -5 + uVar2 + uVar6;
    *(uint *)(iVar4 + -0x70) = (uVar10 + uVar6) * 0x14 + (uVar5 + uVar7) * -5 + uVar16 + uVar12;
    *(uint *)(iVar4 + -0x6c) = uVar5 + uVar21 + (uVar7 + uVar6) * 0x14 + (uVar10 + uVar12) * -5;
    iVar4 = iVar19;
  } while (param_2 + 0x700 != iVar19);
  local_30 = (ushort *)(param_4 * 0xe + param_1);
  local_38 = (ushort *)(param_1 + -2);
  local_3c = local_30 + -param_4;
  local_40 = local_3c + -param_4;
  local_44 = local_40 + -param_4;
  local_48 = local_44 + -param_4;
  piVar22 = (int *)(param_2 + -4);
  local_50 = local_48 + -param_4 + -param_4;
  local_4c = local_48 + -param_4;
  while( true ) {
    iVar17 = piVar22[0x81];
    piVar23 = piVar22 + 1;
    iVar18 = piVar22[0x21];
    local_38 = local_38 + 1;
    iVar25 = piVar22[0x61];
    iVar26 = piVar22[0x41];
    iVar15 = piVar22[0xa1];
    iVar13 = piVar22[0xc1];
    iVar11 = piVar22[0x101];
    iVar4 = piVar22[0xe1];
    iVar19 = piVar22[0x121];
    uVar5 = (iVar26 + iVar25) * 0x14 + (iVar18 + iVar17) * -5 + iVar15 + *piVar23 + 0x200 >> 10;
    iVar8 = piVar22[0x141];
    bVar27 = (uVar5 & 0xffffc000) != 0;
    if (bVar27) {
      uVar5 = -uVar5;
    }
    iVar9 = piVar22[0x161];
    if (bVar27) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_38 = (ushort)(*local_38 + 1 + uVar5 >> 1);
    uVar5 = (iVar25 + iVar17) * 0x14 + (iVar26 + iVar15) * -5 + iVar18 + iVar13 + 0x200 >> 10;
    bVar27 = (uVar5 & 0xffffc000) != 0;
    if (bVar27) {
      uVar5 = -uVar5;
    }
    if (bVar27) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_50 = (ushort)(*local_50 + 1 + uVar5 >> 1);
    uVar5 = (iVar17 + iVar15) * 0x14 + (iVar25 + iVar13) * -5 + iVar26 + iVar4 + 0x200 >> 10;
    bVar27 = (uVar5 & 0xffffc000) != 0;
    if (bVar27) {
      uVar5 = -uVar5;
    }
    if (bVar27) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_4c = (ushort)(*local_4c + 1 + uVar5 >> 1);
    uVar5 = (iVar15 + iVar13) * 0x14 + (iVar17 + iVar4) * -5 + iVar25 + iVar11 + 0x200 >> 10;
    bVar27 = (uVar5 & 0xffffc000) != 0;
    if (bVar27) {
      uVar5 = -uVar5;
    }
    if (bVar27) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    if (bVar27) {
      uVar5 = uVar5 & 0x3fff;
    }
    *local_48 = (ushort)(*local_48 + 1 + uVar5 >> 1);
    uVar5 = (iVar13 + iVar4) * 0x14 + (iVar15 + iVar11) * -5 + iVar17 + iVar19 + 0x200 >> 10;
    bVar27 = (uVar5 & 0xffffc000) != 0;
    if (bVar27) {
      uVar5 = -uVar5;
    }
    if (bVar27) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_44 = (ushort)(*local_44 + 1 + uVar5 >> 1);
    uVar5 = (iVar4 + iVar11) * 0x14 + (iVar13 + iVar19) * -5 + iVar15 + iVar8 + 0x200 >> 10;
    bVar27 = (uVar5 & 0xffffc000) != 0;
    if (bVar27) {
      uVar5 = (int)-uVar5 >> 0x1f;
    }
    if (bVar27) {
      uVar5 = uVar5 & 0x3fff;
    }
    *local_40 = (ushort)(*local_40 + 1 + uVar5 >> 1);
    uVar5 = (iVar11 + iVar19) * 0x14 + (iVar4 + iVar8) * -5 + iVar13 + iVar9 + 0x200 >> 10;
    bVar27 = (uVar5 & 0xffffc000) != 0;
    if (bVar27) {
      uVar5 = (int)-uVar5 >> 0x1f;
    }
    if (bVar27) {
      uVar5 = uVar5 & 0x3fff;
    }
    *local_3c = (ushort)(uVar5 + *local_3c + 1 >> 1);
    uVar5 = (iVar19 + iVar8) * 0x14 + (iVar11 + iVar9) * -5 + iVar4 + local_58 + 0x200 >> 10;
    if ((uVar5 & 0xffffc000) == 0) {
      *local_30 = (ushort)(uVar5 + *local_30 + 1 >> 1);
    }
    else {
      *local_30 = (ushort)(((int)-uVar5 >> 0x1f & 0x3fffU) + *local_30 + 1 >> 1);
    }
    if ((int *)(param_2 + 0x1c) == piVar23) break;
    local_30 = local_30 + 1;
    local_58 = piVar22[0x182];
    piVar22 = piVar23;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
  }
  return;
}
