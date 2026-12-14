// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001e3cf0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e3a68
// 地址：0x1e3a68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e3a68(int param_1,int param_2)

{
  undefined2 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar9 = param_2;
  if (3 < param_2) {
    iVar9 = 4;
  }
  iVar9 = iVar9 + 4;
  uVar13 = 0;
  puVar8 = (undefined2 *)(param_1 + -2);
  do {
    while( true ) {
      local_38 = 0;
      iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_30 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      if (1 < iVar9) {
        local_38 = (short)puVar8[9] * 0x59;
        if (((3 < iVar9) && (local_38 = (short)puVar8[0x19] * 0x4b + local_38, 5 < iVar9)) &&
           (local_38 = (short)puVar8[0x29] * 0x32 + local_38, iVar9 == 8)) {
          local_38 = (short)puVar8[0x39] * 0x12 + local_38;
        }
        iStack_34 = (short)puVar8[9] * 0x4b;
        if (((3 < iVar9) && (iStack_34 = (short)puVar8[0x19] * -0x12 + iStack_34, 5 < iVar9)) &&
           (iStack_34 = (short)puVar8[0x29] * -0x59 + iStack_34, iVar9 == 8)) {
          iStack_34 = (short)puVar8[0x39] * -0x32 + iStack_34;
        }
        local_30 = (short)puVar8[9] * 0x32;
        if (((3 < iVar9) && (local_30 = (short)puVar8[0x19] * -0x59 + local_30, 5 < iVar9)) &&
           (local_30 = (short)puVar8[0x29] * 0x12 + local_30, iVar9 == 8)) {
          local_30 = (short)puVar8[0x39] * 0x4b + local_30;
        }
        local_2c = (short)puVar8[9] * 0x12;
        if (3 < iVar9) {
          sVar2 = -0x32;
          local_2c = (short)puVar8[0x19] * -0x32 + local_2c;
          if (5 < iVar9) {
            if (iVar9 == 8) {
              sVar2 = -0x59;
            }
            local_2c = (short)puVar8[0x29] * 0x4b + local_2c;
            if (iVar9 == 8) {
              local_2c = (int)(short)puVar8[0x39] * (int)sVar2 + local_2c;
            }
          }
        }
      }
      iVar4 = (short)puVar8[0x11] * 0x53 + (short)puVar8[0x31] * 0x24;
      iVar10 = ((int)(short)puVar8[1] + (int)(short)puVar8[0x21]) * 0x40;
      iVar3 = (short)puVar8[0x11] * 0x24 + (short)puVar8[0x31] * -0x53;
      iVar12 = iVar10 + iVar4;
      iVar6 = ((int)(short)puVar8[1] - (int)(short)puVar8[0x21]) * 0x40;
      uVar11 = iVar12 + local_38 + 0x40;
      iVar10 = iVar10 - iVar4;
      iVar4 = iVar6 + iVar3;
      iVar6 = iVar6 - iVar3;
      uVar7 = (int)uVar11 >> 7;
      uVar14 = (iVar12 - local_38) + 0x40;
      bVar16 = (uVar7 + 0x8000 & 0xffff0000) == 0;
      if (bVar16) {
        uVar11 = (uint)(short)uVar7;
      }
      else {
        uVar7 = 0x7fff;
      }
      if (!bVar16) {
        uVar11 = uVar7 ^ (int)uVar11 >> 0x1f;
      }
      uVar7 = (int)uVar14 >> 7;
      puVar1 = puVar8 + 1;
      *puVar1 = (short)uVar11;
      bVar16 = (uVar7 + 0x8000 & 0xffff0000) == 0;
      if (bVar16) {
        uVar14 = (uint)(short)uVar7;
      }
      else {
        uVar7 = 0x7fff;
      }
      if (!bVar16) {
        uVar14 = uVar7 ^ (int)uVar14 >> 0x1f;
      }
      puVar8[0x39] = (short)uVar14;
      iVar12 = iVar4 + iStack_34 + 0x40;
      uVar11 = (iVar4 - iStack_34) + 0x40;
      iVar3 = iVar12 >> 7;
      if ((iVar3 + 0x8000U & 0xffff0000) == 0) {
        uVar5 = (ushort)iVar3;
      }
      else {
        uVar5 = (ushort)(iVar12 >> 0x1f) ^ 0x7fff;
      }
      puVar8[9] = uVar5;
      uVar14 = (int)uVar11 >> 7;
      bVar16 = (uVar14 + 0x8000 & 0xffff0000) == 0;
      if (bVar16) {
        uVar11 = (uint)(short)uVar14;
      }
      else {
        uVar14 = 0x7fff;
      }
      if (!bVar16) {
        uVar11 = uVar14 ^ (int)uVar11 >> 0x1f;
      }
      puVar8[0x31] = (short)uVar11;
      iVar3 = iVar6 + local_30 + 0x40;
      uVar11 = (iVar6 - local_30) + 0x40;
      iVar6 = iVar3 >> 7;
      if ((iVar6 + 0x8000U & 0xffff0000) == 0) {
        uVar5 = (ushort)iVar6;
      }
      else {
        uVar5 = (ushort)(iVar3 >> 0x1f) ^ 0x7fff;
      }
      puVar8[0x11] = uVar5;
      uVar14 = (int)uVar11 >> 7;
      bVar16 = (uVar14 + 0x8000 & 0xffff0000) == 0;
      if (bVar16) {
        uVar11 = (uint)(short)uVar14;
      }
      else {
        uVar14 = 0x7fff;
      }
      if (!bVar16) {
        uVar11 = uVar14 ^ (int)uVar11 >> 0x1f;
      }
      puVar8[0x29] = (short)uVar11;
      iVar3 = iVar10 + local_2c + 0x40;
      uVar11 = (iVar10 - local_2c) + 0x40;
      iVar6 = iVar3 >> 7;
      if ((iVar6 + 0x8000U & 0xffff0000) == 0) {
        uVar5 = (ushort)iVar6;
      }
      else {
        uVar5 = (ushort)(iVar3 >> 0x1f) ^ 0x7fff;
      }
      puVar8[0x19] = uVar5;
      uVar14 = (int)uVar11 >> 7;
      bVar16 = (uVar14 + 0x8000 & 0xffff0000) == 0;
      if (bVar16) {
        uVar11 = (uint)(short)uVar14;
      }
      else {
        uVar14 = 0x7fff;
      }
      if (!bVar16) {
        uVar11 = uVar14 ^ (int)uVar11 >> 0x1f;
      }
      puVar8[0x21] = (short)uVar11;
      puVar8 = puVar1;
      if ((iVar9 != 8) && (uVar13 != 0 && (uVar13 & 3) == 0)) break;
      uVar13 = uVar13 + 1;
      if (uVar13 == 8) goto LAB_001e3cf0;
    }
    uVar13 = uVar13 + 1;
    iVar9 = iVar9 + -4;
  } while (uVar13 != 8);
LAB_001e3cf0:
  iVar9 = param_1 + 0x10;
  do {
    while( true ) {
      local_38 = 0;
      iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_30 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      if (1 < param_2) {
        sVar2 = *(short *)(iVar9 + -0xe);
        local_38 = sVar2 * 0x59;
        if (param_2 < 4) {
          iStack_34 = sVar2 * 0x4b;
          local_30 = sVar2 * 0x32;
          local_2c = *(short *)(iVar9 + -0xe) * 0x12;
        }
        else {
          local_38 = *(short *)(iVar9 + -10) * 0x4b + local_38;
          if ((5 < param_2) && (local_38 = *(short *)(iVar9 + -6) * 0x32 + local_38, 7 < param_2)) {
            local_38 = *(short *)(iVar9 + -2) * 0x12 + local_38;
          }
          iStack_34 = *(short *)(iVar9 + -0xe) * 0x4b + *(short *)(iVar9 + -10) * -0x12;
          if ((5 < param_2) && (iStack_34 = *(short *)(iVar9 + -6) * -0x59 + iStack_34, 7 < param_2)
             ) {
            iStack_34 = *(short *)(iVar9 + -2) * -0x32 + iStack_34;
          }
          local_30 = *(short *)(iVar9 + -0xe) * 0x32 + *(short *)(iVar9 + -10) * -0x59;
          if ((5 < param_2) && (local_30 = *(short *)(iVar9 + -6) * 0x12 + local_30, 7 < param_2)) {
            local_30 = *(short *)(iVar9 + -2) * 0x4b + local_30;
          }
          sVar2 = -0x32;
          local_2c = *(short *)(iVar9 + -10) * -0x32 + *(short *)(iVar9 + -0xe) * 0x12;
          if (5 < param_2) {
            if (7 < param_2) {
              sVar2 = -0x59;
            }
            local_2c = *(short *)(iVar9 + -6) * 0x4b + local_2c;
            if (7 < param_2) {
              local_2c = (int)*(short *)(iVar9 + -2) * (int)sVar2 + local_2c;
            }
          }
        }
      }
      iVar3 = *(short *)(iVar9 + -0xc) * 0x53 + *(short *)(iVar9 + -4) * 0x24;
      iVar4 = ((int)*(short *)(iVar9 + -0x10) + (int)*(short *)(iVar9 + -8)) * 0x40;
      iVar12 = *(short *)(iVar9 + -0xc) * 0x24 + *(short *)(iVar9 + -4) * -0x53;
      iVar15 = iVar4 + iVar3;
      iVar4 = iVar4 - iVar3;
      iVar6 = ((int)*(short *)(iVar9 + -0x10) - (int)*(short *)(iVar9 + -8)) * 0x40;
      iVar10 = iVar15 + local_38 + 0x80;
      iVar3 = iVar6 + iVar12;
      iVar6 = iVar6 - iVar12;
      uVar13 = (iVar15 - local_38) + 0x80;
      if (((iVar10 >> 8) + 0x8000U & 0xffff0000) == 0) {
        uVar5 = (ushort)((uint)iVar10 >> 8);
      }
      else {
        uVar5 = (ushort)(iVar10 >> 0x1f) ^ 0x7fff;
      }
      *(ushort *)(iVar9 + -0x10) = uVar5;
      uVar11 = (int)uVar13 >> 8;
      bVar16 = (uVar11 + 0x8000 & 0xffff0000) == 0;
      if (bVar16) {
        uVar13 = (uint)(short)(uVar13 >> 8);
      }
      else {
        uVar11 = 0x7fff;
      }
      if (!bVar16) {
        uVar13 = uVar11 ^ (int)uVar13 >> 0x1f;
      }
      *(short *)(iVar9 + -2) = (short)uVar13;
      iVar10 = iVar3 + iStack_34 + 0x80;
      iVar3 = (iVar3 - iStack_34) + 0x80;
      if (((iVar10 >> 8) + 0x8000U & 0xffff0000) == 0) {
        uVar5 = (ushort)((uint)iVar10 >> 8);
      }
      else {
        uVar5 = (ushort)(iVar10 >> 0x1f) ^ 0x7fff;
      }
      *(ushort *)(iVar9 + -0xe) = uVar5;
      if (((iVar3 >> 8) + 0x8000U & 0xffff0000) == 0) {
        uVar5 = (ushort)((uint)iVar3 >> 8);
      }
      else {
        uVar5 = (ushort)(iVar3 >> 0x1f) ^ 0x7fff;
      }
      *(ushort *)(iVar9 + -4) = uVar5;
      iVar3 = iVar6 + local_30 + 0x80;
      uVar13 = (iVar6 - local_30) + 0x80;
      uVar11 = (int)uVar13 >> 8;
      if (((iVar3 >> 8) + 0x8000U & 0xffff0000) == 0) {
        uVar5 = (ushort)((uint)iVar3 >> 8);
      }
      else {
        uVar5 = (ushort)(iVar3 >> 0x1f) ^ 0x7fff;
      }
      *(ushort *)(iVar9 + -0xc) = uVar5;
      bVar16 = (uVar11 + 0x8000 & 0xffff0000) == 0;
      if (bVar16) {
        uVar13 = (uint)(short)(uVar13 >> 8);
      }
      else {
        uVar11 = 0x7fff;
      }
      if (!bVar16) {
        uVar13 = uVar11 ^ (int)uVar13 >> 0x1f;
      }
      *(short *)(iVar9 + -6) = (short)uVar13;
      iVar6 = iVar4 + local_2c + 0x80;
      iVar3 = (iVar4 - local_2c) + 0x80;
      if (((iVar6 >> 8) + 0x8000U & 0xffff0000) == 0) {
        uVar5 = (ushort)((uint)iVar6 >> 8);
      }
      else {
        uVar5 = (ushort)(iVar6 >> 0x1f) ^ 0x7fff;
      }
      *(ushort *)(iVar9 + -10) = uVar5;
      if (((iVar3 >> 8) + 0x8000U & 0xffff0000) == 0) break;
      *(ushort *)(iVar9 + -8) = (ushort)(iVar3 >> 0x1f) ^ 0x7fff;
      iVar9 = iVar9 + 0x10;
      if (iVar9 == param_1 + 0x90) {
        return;
      }
    }
    iVar6 = iVar9 + 0x10;
    *(short *)(iVar9 + -8) = (short)((uint)iVar3 >> 8);
    iVar9 = iVar6;
  } while (iVar6 != param_1 + 0x90);
  return;
}
