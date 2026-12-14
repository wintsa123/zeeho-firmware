// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_00458820、DAT_00458900，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00221d40
// 地址：0x221d40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00221d40(int param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  byte *pbVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 *local_bc;
  ushort *local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  ushort local_68 [2];
  uint uStack_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  uStack_64 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pbVar9 = (byte *)(param_1 + 0x10);
  uVar5 = 0;
  uVar14 = 0;
  uVar17 = 0;
  local_68[0] = 0;
  local_68[1] = 0;
  local_60 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  uStack_44 = uStack_64;
  local_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  uStack_34 = uStack_64;
  local_30 = 0;
  uStack_2c = uStack_64;
  local_58 = 0;
  uStack_54 = uStack_64;
  local_50 = 0;
  uStack_4c = uStack_64;
  pbVar20 = pbVar9;
  while( true ) {
    uVar22 = uVar5 - 1;
    pbVar20 = pbVar20 + -1;
    uVar12 = uVar5 - 2;
    if ((int)uVar22 < 0) {
      uVar22 = -uVar22;
    }
    iVar6 = (uint)*pbVar20 << 4;
    if ((int)uVar12 < 0) {
      uVar12 = -uVar12;
    }
    local_68[uVar14 * 8] = (short)(iVar6 >> (uVar5 >> 1 & 0xff)) + uVar17;
    uVar14 = uVar5 - 3;
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    local_68[(uVar22 & 1) * 8 + 1] =
         (short)(iVar6 >> (uVar22 >> 1 & 0xff)) + local_68[(uVar22 & 1) * 8 + 1];
    uVar22 = uVar5 - 4;
    if ((int)uVar22 < 0) {
      uVar22 = -uVar22;
    }
    local_68[(uVar12 & 1) * 8 + 2] =
         (short)(iVar6 >> (uVar12 >> 1 & 0xff)) + local_68[(uVar12 & 1) * 8 + 2];
    uVar12 = uVar5 - 5;
    if ((int)uVar12 < 0) {
      uVar12 = -uVar12;
    }
    local_68[(uVar14 & 1) * 8 + 3] =
         (short)(iVar6 >> (uVar14 >> 1 & 0xff)) + local_68[(uVar14 & 1) * 8 + 3];
    uVar11 = uVar5 - 6;
    if ((int)uVar11 < 0) {
      uVar11 = -uVar11;
    }
    local_68[(uVar22 & 1) * 8 + 4] =
         (short)(iVar6 >> (uVar22 >> 1 & 0xff)) + local_68[(uVar22 & 1) * 8 + 4];
    uVar22 = 7 - uVar5;
    local_68[(uVar12 & 1) * 8 + 5] =
         (short)(iVar6 >> (uVar12 >> 1 & 0xff)) + local_68[(uVar12 & 1) * 8 + 5];
    iVar7 = (uVar22 & 1) * 0x10;
    uVar5 = uVar5 + 1;
    uVar14 = uVar5 & 1;
    *(short *)(&local_5c + (uVar11 & 1) * 4) =
         (short)(iVar6 >> (uVar11 >> 1 & 0xff)) + *(short *)(&local_5c + (uVar11 & 1) * 4);
    *(short *)((int)&local_5c + iVar7 + 2) =
         (short)(iVar6 >> (uVar22 >> 1 & 0xff)) + *(short *)((int)&local_5c + iVar7 + 2);
    if (uVar5 == 8) break;
    uVar17 = local_68[uVar14 * 8];
  }
  sVar10 = 0;
  uVar5 = 0;
  uVar14 = 0;
  while( true ) {
    uVar22 = uVar5 - 1;
    pbVar9 = pbVar9 + 1;
    uVar12 = uVar5 - 2;
    if ((int)uVar22 < 0) {
      uVar22 = -uVar22;
    }
    iVar7 = (uint)*pbVar9 << 4;
    iVar6 = (uVar22 & 1) * 0x10;
    if ((int)uVar12 < 0) {
      uVar12 = -uVar12;
    }
    *(short *)(&local_48 + uVar14 * 4) = sVar10 + (short)(iVar7 >> (uVar5 >> 1 & 0xff));
    uVar14 = uVar5 - 3;
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    *(short *)((int)&local_48 + iVar6 + 2) =
         (short)(iVar7 >> (uVar22 >> 1 & 0xff)) + *(short *)((int)&local_48 + iVar6 + 2);
    uVar22 = uVar5 - 4;
    iVar6 = (uVar14 & 1) * 0x10;
    if ((int)uVar22 < 0) {
      uVar22 = -uVar22;
    }
    *(short *)(&uStack_44 + (uVar12 & 1) * 4) =
         (short)(iVar7 >> (uVar12 >> 1 & 0xff)) + *(short *)(&uStack_44 + (uVar12 & 1) * 4);
    uVar12 = uVar5 - 5;
    if ((int)uVar12 < 0) {
      uVar12 = -uVar12;
    }
    *(short *)((int)&uStack_44 + iVar6 + 2) =
         (short)(iVar7 >> (uVar14 >> 1 & 0xff)) + *(short *)((int)&uStack_44 + iVar6 + 2);
    uVar14 = uVar5 - 6;
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    iVar6 = (uVar12 & 1) * 0x10;
    *(short *)(&local_40 + (uVar22 & 1) * 4) =
         (short)(iVar7 >> (uVar22 >> 1 & 0xff)) + *(short *)(&local_40 + (uVar22 & 1) * 4);
    uVar22 = 7 - uVar5;
    *(short *)((int)&local_40 + iVar6 + 2) =
         (short)(iVar7 >> (uVar12 >> 1 & 0xff)) + *(short *)((int)&local_40 + iVar6 + 2);
    iVar6 = (uVar22 & 1) * 0x10;
    uVar5 = uVar5 + 1;
    *(short *)(&local_3c + (uVar14 & 1) * 4) =
         (short)(iVar7 >> (uVar14 >> 1 & 0xff)) + *(short *)(&local_3c + (uVar14 & 1) * 4);
    uVar14 = uVar5 & 1;
    *(short *)((int)&local_3c + iVar6 + 2) =
         (short)(iVar7 >> (uVar22 >> 1 & 0xff)) + *(short *)((int)&local_3c + iVar6 + 2);
    if (uVar5 == 8) break;
    sVar10 = *(short *)(&local_48 + uVar14 * 4);
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  bVar4 = *(byte *)(param_1 + 0x1b);
  local_a8 = 0x65;
  iVar6 = (uint)bVar1 * 8;
  local_a4 = 0x48;
  local_b4 = 0x280;
  bVar2 = *(byte *)(param_1 + 0x1a);
  iVar7 = (uint)bVar2 * 8;
  local_ac = 0x8f;
  bVar3 = *(byte *)(param_1 + 0x1c);
  uVar13 = 0x2c4;
  uVar21 = 0x29d;
  uVar11 = 0x2ec;
  local_b0 = 0xc6;
  uVar19 = 0x101;
  uVar5 = 0x328;
  uVar18 = 0x162;
  uVar15 = 0x280;
  uVar12 = 0x318;
  uVar16 = 0x1e0;
  uVar22 = 0x2f8;
  uVar14 = 0x304;
  puVar8 = (ushort *)&UNK_00458820;
  local_bc = param_2;
  local_b8 = local_68;
  while( true ) {
    uVar23 = (uint)*local_b8;
    *local_bc = (char)(uVar23 * local_b4 +
                       ((local_48 & 0xffff) + ((local_38 & 0xffff) * 0xb5 + 0x80 >> 8) & 0xffff) *
                       uVar15 + 0x8000 >> 0x10);
    local_bc[1] = (char)(uVar23 * uVar16 +
                         ((local_48 >> 0x10) + ((local_38 >> 0x10) * 0xb5 + 0x80 >> 8) & 0xffff) *
                         uVar21 + 0x8000 >> 0x10);
    local_bc[2] = (char)(uVar23 * uVar18 +
                         ((uStack_44 & 0xffff) + ((uStack_34 & 0xffff) * 0xb5 + 0x80 >> 8) & 0xffff)
                         * uVar13 + 0x8000 >> 0x10);
    local_bc[3] = (char)(uVar23 * uVar19 +
                         ((uStack_44 >> 0x10) + ((uStack_34 >> 0x10) * 0xb5 + 0x80 >> 8) & 0xffff) *
                         uVar11 + 0x8000 >> 0x10);
    local_bc[5] = (char)(uVar23 * local_ac +
                         (((int)(((local_30 >> 0x10) + iVar6 & 0xffff) * 0xb5 + 0x80) >> 8) +
                          ((local_40 >> 0x10) + (uint)bVar2 * 4 & 0xffff) & 0xffff) * uVar22 +
                         0x8000 >> 0x10);
    local_bc[4] = (char)(uVar23 * local_b0 +
                         ((local_40 & 0xffff) + ((local_30 & 0xffff) * 0xb5 + 0x80 >> 8) & 0xffff) *
                         uVar12 + 0x8000 >> 0x10);
    local_bc[6] = (char)(uVar23 * local_a8 +
                         (((int)(((uStack_2c & 0xffff) + iVar7 & 0xffff) * 0xb5 + 0x80) >> 8) +
                          (iVar6 + (local_3c & 0xffff) & 0xffff) & 0xffff) * uVar5 + 0x8000 >> 0x10)
    ;
    local_bc[7] = (char)(uVar23 * local_a4 +
                         (((int)(((uStack_2c >> 0x10) + (uint)bVar1 * 0x10 + (uint)bVar4 * 8 &
                                 0xffff) * 0xb5 + 0x80) >> 8) +
                          ((local_3c >> 0x10) + iVar7 + (uint)bVar3 * 4 & 0xffff) & 0xffff) * uVar14
                         + 0x8000 >> 0x10);
    local_bc = local_bc + param_3;
    if (puVar8 == (ushort *)&DAT_00458900) break;
    local_b4 = (uint)puVar8[0x11];
    local_a4 = (uint)puVar8[0x1f];
    uVar15 = (uint)puVar8[0x10];
    local_b0 = (uint)puVar8[0x19];
    uVar21 = (uint)puVar8[0x12];
    uVar16 = (uint)puVar8[0x13];
    local_ac = (uint)puVar8[0x1b];
    uVar13 = (uint)puVar8[0x14];
    uVar18 = (uint)puVar8[0x15];
    local_a8 = (uint)puVar8[0x1d];
    uVar11 = (uint)puVar8[0x16];
    uVar19 = (uint)puVar8[0x17];
    uVar12 = (uint)puVar8[0x18];
    uVar22 = (uint)puVar8[0x1a];
    uVar5 = (uint)puVar8[0x1c];
    uVar14 = (uint)puVar8[0x1e];
    puVar8 = puVar8 + 0x10;
    local_b8 = local_b8 + 1;
  }
  return;
}
