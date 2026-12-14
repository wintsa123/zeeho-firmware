// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "too little data for opcode 0x9 "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0021eb24
// 地址：0x21eb24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0021eb24(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  int iVar11;
  undefined1 uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  undefined1 uVar16;
  uint uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  int iVar22;
  undefined1 uVar23;
  uint uVar24;
  uint local_2c [2];

  puVar13 = (uint *)param_1[0x3a];
  iVar8 = param_1[0x3b];
  if ((uint)(iVar8 - (int)puVar13) < 8) {
    av_log(*param_1,0x10,"too little data for opcode 0x9\n");
    uVar3 = 0xbebbb1b7;
  }
  else {
    puVar5 = puVar13 + 1;
    local_2c[0] = *puVar13;
    uVar14 = local_2c[0] & 0xff;
    uVar10 = (undefined1)local_2c[0];
    param_1[0x3a] = puVar5;
    if ((local_2c[0] & 0xffff) >> 8 < uVar14) {
      if (iVar8 - (int)puVar5 < 8) {
        uVar7 = 0;
        uVar9 = 0;
        uVar15 = uVar14;
        uVar17 = uVar14;
        uVar24 = uVar14;
      }
      else {
        param_1[0x3a] = puVar13 + 3;
        uVar7 = puVar13[1];
        uVar9 = puVar13[2];
        uVar14 = (uint)*(byte *)((int)local_2c + ((uVar7 & 0xff) >> 6));
        uVar15 = (uint)*(byte *)((int)local_2c + (uVar7 & 3));
        uVar17 = (uint)*(byte *)((int)local_2c + ((uVar7 & 0xf) >> 2));
        uVar24 = (uint)*(byte *)((int)local_2c + ((uVar7 & 0x3f) >> 4));
      }
      iVar8 = param_1[0x40];
      if (local_2c[0] >> 0x18 < (local_2c[0] & 0xffffff) >> 0x10) {
        iVar22 = param_1[0x42];
        iVar11 = 4;
        while( true ) {
          *(char *)(iVar8 + iVar22) = (char)uVar15;
          iVar11 = iVar11 + -1;
          uVar20 = *(undefined1 *)((int)local_2c + ((uVar7 & 0x3ff) >> 8));
          uVar1 = uVar7 & 0x3fffff;
          uVar2 = uVar7 & 0xffffff;
          *(char *)param_1[0x40] = (char)uVar15;
          *(char *)(param_1[0x40] + param_1[0x42] + 1) = (char)uVar17;
          uVar10 = *(undefined1 *)((int)local_2c + ((uVar7 & 0xfff) >> 10));
          *(char *)(param_1[0x40] + 1) = (char)uVar17;
          *(char *)(param_1[0x40] + param_1[0x42] + 2) = (char)uVar24;
          uVar19 = *(undefined1 *)((int)local_2c + ((uVar7 & 0x3fff) >> 0xc));
          *(char *)(param_1[0x40] + 2) = (char)uVar24;
          *(char *)(param_1[0x40] + param_1[0x42] + 3) = (char)uVar14;
          *(char *)(param_1[0x40] + 3) = (char)uVar14;
          *(undefined1 *)(param_1[0x40] + param_1[0x42] + 4) = uVar20;
          *(undefined1 *)(param_1[0x40] + 4) = uVar20;
          *(undefined1 *)(param_1[0x40] + param_1[0x42] + 5) = uVar10;
          *(undefined1 *)(param_1[0x40] + 5) = uVar10;
          uVar10 = *(undefined1 *)((int)local_2c + ((uVar7 & 0xffff) >> 0xe));
          *(undefined1 *)(param_1[0x40] + param_1[0x42] + 6) = uVar19;
          *(undefined1 *)(param_1[0x40] + 6) = uVar19;
          *(undefined1 *)(param_1[0x40] + param_1[0x42] + 7) = uVar10;
          *(undefined1 *)(param_1[0x40] + 7) = uVar10;
          iVar22 = param_1[0x42];
          iVar8 = param_1[0x40] + iVar22 * 2;
          param_1[0x40] = iVar8;
          if (iVar11 == 0) break;
          uVar14 = uVar7 >> 0x10;
          uVar17 = (uint)*(byte *)((int)local_2c + ((uVar7 & 0xfffff) >> 0x12));
          uVar7 = uVar14 | uVar9 << 0x10;
          uVar24 = (uint)*(byte *)((int)local_2c + (uVar1 >> 0x14));
          uVar9 = uVar9 >> 0x10;
          uVar15 = (uint)*(byte *)((int)local_2c + (uVar14 & 3));
          uVar14 = (uint)*(byte *)((int)local_2c + (uVar2 >> 0x16));
        }
      }
      else {
        *(char *)(iVar8 + 1) = (char)uVar15;
        uVar20 = *(undefined1 *)((int)local_2c + ((uVar7 & 0x3ff) >> 8));
        uVar19 = *(undefined1 *)((int)local_2c + ((uVar7 & 0xfff) >> 10));
        *(char *)param_1[0x40] = (char)uVar15;
        uVar10 = *(undefined1 *)((int)local_2c + ((uVar7 & 0x3fff) >> 0xc));
        uVar18 = *(undefined1 *)((int)local_2c + ((uVar7 & 0xffff) >> 0xe));
        *(char *)(param_1[0x40] + 3) = (char)uVar17;
        *(char *)(param_1[0x40] + 2) = (char)uVar17;
        *(char *)(param_1[0x40] + 5) = (char)uVar24;
        *(char *)(param_1[0x40] + 4) = (char)uVar24;
        *(char *)(param_1[0x40] + 7) = (char)uVar14;
        *(char *)(param_1[0x40] + 6) = (char)uVar14;
        iVar8 = param_1[0x40];
        param_1[0x40] = iVar8 + param_1[0x42];
        *(undefined1 *)(iVar8 + param_1[0x42] + 1) = uVar20;
        *(undefined1 *)param_1[0x40] = uVar20;
        *(undefined1 *)(param_1[0x40] + 3) = uVar19;
        *(undefined1 *)(param_1[0x40] + 2) = uVar19;
        *(undefined1 *)(param_1[0x40] + 5) = uVar10;
        uVar20 = *(undefined1 *)((int)local_2c + ((uVar7 & 0x3ffff) >> 0x10));
        uVar19 = *(undefined1 *)((int)local_2c + ((uVar7 & 0xfffff) >> 0x12));
        *(undefined1 *)(param_1[0x40] + 4) = uVar10;
        uVar10 = *(undefined1 *)((int)local_2c + ((uVar7 & 0x3fffff) >> 0x14));
        uVar23 = *(undefined1 *)((int)local_2c + ((uVar7 & 0xffffff) >> 0x16));
        *(undefined1 *)(param_1[0x40] + 7) = uVar18;
        uVar21 = *(undefined1 *)((int)local_2c + ((uVar7 & 0x3ffffff) >> 0x18));
        *(undefined1 *)(param_1[0x40] + 6) = uVar18;
        iVar8 = param_1[0x40];
        param_1[0x40] = iVar8 + param_1[0x42];
        *(undefined1 *)(iVar8 + param_1[0x42] + 1) = uVar20;
        *(undefined1 *)param_1[0x40] = uVar20;
        *(undefined1 *)(param_1[0x40] + 3) = uVar19;
        *(undefined1 *)(param_1[0x40] + 2) = uVar19;
        *(undefined1 *)(param_1[0x40] + 5) = uVar10;
        *(undefined1 *)(param_1[0x40] + 4) = uVar10;
        uVar10 = *(undefined1 *)((int)local_2c + ((uVar7 & 0xfffffff) >> 0x1a));
        *(undefined1 *)(param_1[0x40] + 7) = uVar23;
        *(undefined1 *)(param_1[0x40] + 6) = uVar23;
        iVar8 = param_1[0x40];
        param_1[0x40] = iVar8 + param_1[0x42];
        *(undefined1 *)(iVar8 + param_1[0x42] + 1) = uVar21;
        uVar19 = *(undefined1 *)((int)local_2c + ((uVar7 & 0x3fffffff) >> 0x1c));
        uVar18 = *(undefined1 *)((int)local_2c + (uVar7 >> 0x1e));
        *(undefined1 *)param_1[0x40] = uVar21;
        uVar23 = *(undefined1 *)((int)local_2c + (uVar9 & 3));
        *(undefined1 *)(param_1[0x40] + 3) = uVar10;
        *(undefined1 *)(param_1[0x40] + 2) = uVar10;
        uVar20 = *(undefined1 *)((int)local_2c + (uVar9 >> 2 & 3));
        *(undefined1 *)(param_1[0x40] + 5) = uVar19;
        *(undefined1 *)(param_1[0x40] + 4) = uVar19;
        uVar10 = *(undefined1 *)((int)local_2c + (uVar9 >> 4 & 3));
        *(undefined1 *)(param_1[0x40] + 7) = uVar18;
        *(undefined1 *)(param_1[0x40] + 6) = uVar18;
        iVar8 = param_1[0x40];
        uVar19 = *(undefined1 *)((int)local_2c + (uVar9 >> 6 & 3));
        param_1[0x40] = iVar8 + param_1[0x42];
        *(undefined1 *)(iVar8 + param_1[0x42] + 1) = uVar23;
        *(undefined1 *)param_1[0x40] = uVar23;
        *(undefined1 *)(param_1[0x40] + 3) = uVar20;
        *(undefined1 *)(param_1[0x40] + 2) = uVar20;
        uVar20 = *(undefined1 *)((int)local_2c + (uVar9 >> 8 & 3));
        uVar18 = *(undefined1 *)((int)local_2c + (uVar9 >> 10 & 3));
        *(undefined1 *)(param_1[0x40] + 5) = uVar10;
        *(undefined1 *)(param_1[0x40] + 4) = uVar10;
        uVar10 = *(undefined1 *)((int)local_2c + (uVar9 >> 0xc & 3));
        *(undefined1 *)(param_1[0x40] + 7) = uVar19;
        *(undefined1 *)(param_1[0x40] + 6) = uVar19;
        iVar8 = param_1[0x40];
        uVar19 = *(undefined1 *)((int)local_2c + (uVar9 >> 0xe & 3));
        param_1[0x40] = iVar8 + param_1[0x42];
        *(undefined1 *)(iVar8 + param_1[0x42] + 1) = uVar20;
        *(undefined1 *)param_1[0x40] = uVar20;
        *(undefined1 *)(param_1[0x40] + 3) = uVar18;
        *(undefined1 *)(param_1[0x40] + 2) = uVar18;
        *(undefined1 *)(param_1[0x40] + 5) = uVar10;
        *(undefined1 *)(param_1[0x40] + 4) = uVar10;
        *(undefined1 *)(param_1[0x40] + 7) = uVar19;
        *(undefined1 *)(param_1[0x40] + 6) = uVar19;
        iVar8 = param_1[0x40];
        uVar20 = *(undefined1 *)((int)local_2c + (uVar9 >> 0x10 & 3));
        param_1[0x40] = iVar8 + param_1[0x42];
        uVar19 = *(undefined1 *)((int)local_2c + (uVar9 >> 0x12 & 3));
        *(undefined1 *)(iVar8 + param_1[0x42] + 1) = uVar20;
        uVar18 = *(undefined1 *)((int)local_2c + (uVar9 >> 0x14 & 3));
        uVar10 = *(undefined1 *)((int)local_2c + (uVar9 >> 0x16 & 3));
        *(undefined1 *)param_1[0x40] = uVar20;
        uVar21 = *(undefined1 *)((int)local_2c + (uVar9 >> 0x1e));
        *(undefined1 *)(param_1[0x40] + 3) = uVar19;
        uVar20 = *(undefined1 *)((int)local_2c + (uVar9 >> 0x18 & 3));
        uVar23 = *(undefined1 *)((int)local_2c + (uVar9 >> 0x1a & 3));
        *(undefined1 *)(param_1[0x40] + 2) = uVar19;
        uVar19 = *(undefined1 *)((int)local_2c + (uVar9 >> 0x1c & 3));
        *(undefined1 *)(param_1[0x40] + 5) = uVar18;
        *(undefined1 *)(param_1[0x40] + 4) = uVar18;
        *(undefined1 *)(param_1[0x40] + 7) = uVar10;
        *(undefined1 *)(param_1[0x40] + 6) = uVar10;
        iVar8 = param_1[0x40];
        param_1[0x40] = iVar8 + param_1[0x42];
        *(undefined1 *)(iVar8 + param_1[0x42] + 1) = uVar20;
        *(undefined1 *)param_1[0x40] = uVar20;
        *(undefined1 *)(param_1[0x40] + 3) = uVar23;
        *(undefined1 *)(param_1[0x40] + 2) = uVar23;
        *(undefined1 *)(param_1[0x40] + 5) = uVar19;
        *(undefined1 *)(param_1[0x40] + 4) = uVar19;
        *(undefined1 *)(param_1[0x40] + 7) = uVar21;
        *(undefined1 *)(param_1[0x40] + 6) = uVar21;
        param_1[0x40] = param_1[0x40] + param_1[0x42];
      }
    }
    else if (local_2c[0] >> 0x18 < (local_2c[0] & 0xffffff) >> 0x10) {
      if (iVar8 - (int)puVar5 < 4) {
        uVar14 = 0;
        uVar20 = uVar10;
        uVar19 = uVar10;
        uVar18 = uVar10;
      }
      else {
        param_1[0x3a] = puVar13 + 2;
        uVar14 = puVar13[1];
        uVar10 = *(undefined1 *)((int)local_2c + ((uVar14 & 0xf) >> 2));
        uVar20 = *(undefined1 *)((int)local_2c + ((uVar14 & 0x3f) >> 4));
        uVar19 = *(undefined1 *)((int)local_2c + ((uVar14 & 0xff) >> 6));
        uVar18 = *(undefined1 *)((int)local_2c + (uVar14 & 3));
      }
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 1) = uVar18;
      *(undefined1 *)(param_1[0x40] + param_1[0x42]) = uVar18;
      *(undefined1 *)(param_1[0x40] + 1) = uVar18;
      *(undefined1 *)param_1[0x40] = uVar18;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 3) = uVar10;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 2) = uVar10;
      *(undefined1 *)(param_1[0x40] + 3) = uVar10;
      *(undefined1 *)(param_1[0x40] + 2) = uVar10;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 5) = uVar20;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 4) = uVar20;
      *(undefined1 *)(param_1[0x40] + 5) = uVar20;
      *(undefined1 *)(param_1[0x40] + 4) = uVar20;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 7) = uVar19;
      uVar10 = *(undefined1 *)((int)local_2c + ((uVar14 & 0x3ff) >> 8));
      uVar20 = *(undefined1 *)((int)local_2c + ((uVar14 & 0xffff) >> 0xe));
      uVar18 = *(undefined1 *)((int)local_2c + ((uVar14 & 0xfff) >> 10));
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 6) = uVar19;
      uVar23 = *(undefined1 *)((int)local_2c + ((uVar14 & 0x3fff) >> 0xc));
      *(undefined1 *)(param_1[0x40] + 7) = uVar19;
      *(undefined1 *)(param_1[0x40] + 6) = uVar19;
      iVar8 = param_1[0x40] + param_1[0x42] * 2;
      param_1[0x40] = iVar8;
      *(undefined1 *)(iVar8 + param_1[0x42] + 1) = uVar10;
      *(undefined1 *)(param_1[0x40] + param_1[0x42]) = uVar10;
      *(undefined1 *)(param_1[0x40] + 1) = uVar10;
      *(undefined1 *)param_1[0x40] = uVar10;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 3) = uVar18;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 2) = uVar18;
      *(undefined1 *)(param_1[0x40] + 3) = uVar18;
      *(undefined1 *)(param_1[0x40] + 2) = uVar18;
      uVar10 = *(undefined1 *)((int)local_2c + ((uVar14 & 0x3ffff) >> 0x10));
      uVar19 = *(undefined1 *)((int)local_2c + ((uVar14 & 0x3fffff) >> 0x14));
      uVar18 = *(undefined1 *)((int)local_2c + ((uVar14 & 0xfffff) >> 0x12));
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 5) = uVar23;
      uVar21 = *(undefined1 *)((int)local_2c + ((uVar14 & 0xffffff) >> 0x16));
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 4) = uVar23;
      *(undefined1 *)(param_1[0x40] + 5) = uVar23;
      *(undefined1 *)(param_1[0x40] + 4) = uVar23;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 7) = uVar20;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 6) = uVar20;
      *(undefined1 *)(param_1[0x40] + 7) = uVar20;
      *(undefined1 *)(param_1[0x40] + 6) = uVar20;
      iVar8 = param_1[0x40] + param_1[0x42] * 2;
      param_1[0x40] = iVar8;
      *(undefined1 *)(iVar8 + param_1[0x42] + 1) = uVar10;
      *(undefined1 *)(param_1[0x40] + param_1[0x42]) = uVar10;
      *(undefined1 *)(param_1[0x40] + 1) = uVar10;
      *(undefined1 *)param_1[0x40] = uVar10;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 3) = uVar18;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 2) = uVar18;
      *(undefined1 *)(param_1[0x40] + 3) = uVar18;
      *(undefined1 *)(param_1[0x40] + 2) = uVar18;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 5) = uVar19;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 4) = uVar19;
      *(undefined1 *)(param_1[0x40] + 5) = uVar19;
      *(undefined1 *)(param_1[0x40] + 4) = uVar19;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 7) = uVar21;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 6) = uVar21;
      *(undefined1 *)(param_1[0x40] + 7) = uVar21;
      *(undefined1 *)(param_1[0x40] + 6) = uVar21;
      uVar10 = *(undefined1 *)((int)local_2c + ((uVar14 & 0x3ffffff) >> 0x18));
      iVar8 = param_1[0x40] + param_1[0x42] * 2;
      param_1[0x40] = iVar8;
      uVar20 = *(undefined1 *)((int)local_2c + ((uVar14 & 0xfffffff) >> 0x1a));
      uVar19 = *(undefined1 *)((int)local_2c + ((uVar14 & 0x3fffffff) >> 0x1c));
      *(undefined1 *)(iVar8 + param_1[0x42] + 1) = uVar10;
      uVar18 = *(undefined1 *)((int)local_2c + (uVar14 >> 0x1e));
      *(undefined1 *)(param_1[0x40] + param_1[0x42]) = uVar10;
      *(undefined1 *)(param_1[0x40] + 1) = uVar10;
      *(undefined1 *)param_1[0x40] = uVar10;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 3) = uVar20;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 2) = uVar20;
      *(undefined1 *)(param_1[0x40] + 3) = uVar20;
      *(undefined1 *)(param_1[0x40] + 2) = uVar20;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 5) = uVar19;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 4) = uVar19;
      *(undefined1 *)(param_1[0x40] + 5) = uVar19;
      *(undefined1 *)(param_1[0x40] + 4) = uVar19;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 7) = uVar18;
      *(undefined1 *)(param_1[0x40] + param_1[0x42] + 6) = uVar18;
      *(undefined1 *)(param_1[0x40] + 7) = uVar18;
      *(undefined1 *)(param_1[0x40] + 6) = uVar18;
      param_1[0x40] = param_1[0x40] + param_1[0x42] * 2;
    }
    else {
      puVar6 = (undefined1 *)param_1[0x40];
      iVar11 = 8;
      while( true ) {
        if (iVar8 - (int)puVar5 < 2) {
          uVar20 = uVar10;
          uVar19 = uVar10;
          uVar18 = uVar10;
          uVar23 = uVar10;
          uVar21 = uVar10;
          uVar16 = uVar10;
          uVar12 = uVar10;
          uVar4 = uVar10;
        }
        else {
          param_1[0x3a] = (ushort *)((int)puVar5 + 2);
          uVar14 = (uint)(ushort)*puVar5;
          uVar20 = *(undefined1 *)((int)local_2c + (uVar14 & 3));
          uVar19 = *(undefined1 *)((int)local_2c + ((uVar14 & 0xf) >> 2));
          uVar18 = *(undefined1 *)((int)local_2c + ((uVar14 & 0x3f) >> 4));
          uVar23 = *(undefined1 *)((int)local_2c + ((uVar14 & 0xff) >> 6));
          uVar21 = *(undefined1 *)((int)local_2c + ((uVar14 & 0x3ff) >> 8));
          uVar16 = *(undefined1 *)((int)local_2c + ((uVar14 & 0xfff) >> 10));
          uVar12 = *(undefined1 *)((int)local_2c + ((uVar14 & 0x3fff) >> 0xc));
          uVar4 = *(undefined1 *)((int)local_2c + (uint)(ushort)((ushort)*puVar5 >> 0xe));
        }
        param_1[0x40] = puVar6 + 1;
        *puVar6 = uVar20;
        iVar11 = iVar11 + -1;
        puVar6 = (undefined1 *)param_1[0x40];
        param_1[0x40] = puVar6 + 1;
        *puVar6 = uVar19;
        puVar6 = (undefined1 *)param_1[0x40];
        param_1[0x40] = puVar6 + 1;
        *puVar6 = uVar18;
        puVar6 = (undefined1 *)param_1[0x40];
        param_1[0x40] = puVar6 + 1;
        *puVar6 = uVar23;
        puVar6 = (undefined1 *)param_1[0x40];
        param_1[0x40] = puVar6 + 1;
        *puVar6 = uVar21;
        puVar6 = (undefined1 *)param_1[0x40];
        param_1[0x40] = puVar6 + 1;
        *puVar6 = uVar16;
        puVar6 = (undefined1 *)param_1[0x40];
        param_1[0x40] = puVar6 + 1;
        *puVar6 = uVar12;
        puVar6 = (undefined1 *)param_1[0x40];
        param_1[0x40] = puVar6 + 1;
        *puVar6 = uVar4;
        puVar6 = (undefined1 *)(param_1[0x40] + param_1[0x41]);
        param_1[0x40] = puVar6;
        if (iVar11 == 0) break;
        puVar5 = (uint *)param_1[0x3a];
        iVar8 = param_1[0x3b];
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}
