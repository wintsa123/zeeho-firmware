// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 UNK_000c43b4，包含循环遍历，读写参数对象字段。
// 名称：FUN_00055800
// 地址：0x55800
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00055858) */
/* WARNING: Removing unreachable block (ram,0x00055864) */

void FUN_00055800(uint *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int local_94;
  uint local_84 [4];
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  byte *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  local_94 = param_3;
  local_30 = param_2;
  while (local_94 != 0) {
    uVar5 = *param_1;
    uVar6 = param_1[1];
    uVar7 = param_1[2];
    uVar8 = param_1[4];
    uVar9 = param_1[5];
    local_84[0] = (uint)local_30[2] << 8 | (uint)local_30[1] << 0x10 | (uint)*local_30 << 0x18 |
                  (uint)local_30[3];
    iVar10 = ((uVar8 >> 6 | uVar8 << 0x1a) ^ (uVar8 >> 0xb | uVar8 << 0x15) ^
             (uVar8 >> 0x19 | uVar8 << 7)) + param_1[7] + (param_1[6] & ~uVar8 ^ uVar8 & uVar9) +
             0x428a2f98 + local_84[0];
    uVar11 = iVar10 + param_1[3];
    uVar12 = iVar10 + (uVar7 & uVar6 ^ (uVar6 ^ uVar7) & uVar5) +
                      ((uVar5 >> 2 | uVar5 << 0x1e) ^ (uVar5 >> 0xd | uVar5 << 0x13) ^
                      (uVar5 >> 0x16 | uVar5 << 10));
    local_84[1] = (uint)local_30[6] << 8 | (uint)local_30[5] << 0x10 | (uint)local_30[4] << 0x18 |
                  (uint)local_30[7];
    iVar10 = ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
             (uVar11 >> 0x19 | uVar11 * 0x80)) + param_1[6] + (uVar9 & ~uVar11 ^ uVar11 & uVar8) +
             0x71374491 + local_84[1];
    uVar7 = iVar10 + uVar7;
    uVar13 = iVar10 + (uVar6 & uVar5 ^ (uVar5 ^ uVar6) & uVar12) +
                      ((uVar12 >> 2 | uVar12 * 0x40000000) ^ (uVar12 >> 0xd | uVar12 * 0x80000) ^
                      (uVar12 >> 0x16 | uVar12 * 0x400));
    local_84[2] = (uint)local_30[10] << 8 | (uint)local_30[9] << 0x10 | (uint)local_30[8] << 0x18 |
                  (uint)local_30[0xb];
    iVar10 = ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
             (uVar7 >> 0x19 | uVar7 * 0x80)) + uVar9 + (uVar8 & ~uVar7 ^ uVar7 & uVar11) +
             -0x4a3f0431 + local_84[2];
    uVar6 = iVar10 + uVar6;
    uVar9 = iVar10 + (uVar5 & uVar12 ^ (uVar12 ^ uVar5) & uVar13) +
                     ((uVar13 >> 2 | uVar13 * 0x40000000) ^ (uVar13 >> 0xd | uVar13 * 0x80000) ^
                     (uVar13 >> 0x16 | uVar13 * 0x400));
    local_84[3] = (uint)local_30[0xe] << 8 |
                  (uint)local_30[0xd] << 0x10 | (uint)local_30[0xc] << 0x18 | (uint)local_30[0xf];
    iVar10 = ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
             (uVar6 >> 0x19 | uVar6 * 0x80)) + uVar8 + (uVar11 & ~uVar6 ^ uVar6 & uVar7) +
             -0x164a245b + local_84[3];
    uVar5 = iVar10 + uVar5;
    uVar8 = iVar10 + (uVar12 & uVar13 ^ (uVar13 ^ uVar12) & uVar9) +
                     ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
                     (uVar9 >> 0x16 | uVar9 * 0x400));
    local_74 = (uint)local_30[0x12] << 8 |
               (uint)local_30[0x11] << 0x10 | (uint)local_30[0x10] << 0x18 | (uint)local_30[0x13];
    iVar10 = ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
             (uVar5 >> 0x19 | uVar5 * 0x80)) + uVar11 + (uVar7 & ~uVar5 ^ uVar5 & uVar6) +
             0x3956c25b + local_74;
    uVar12 = iVar10 + uVar12;
    uVar11 = iVar10 + (uVar13 & uVar9 ^ (uVar9 ^ uVar13) & uVar8) +
                      ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
                      (uVar8 >> 0x16 | uVar8 * 0x400));
    local_70 = (uint)local_30[0x16] << 8 |
               (uint)local_30[0x15] << 0x10 | (uint)local_30[0x14] << 0x18 | (uint)local_30[0x17];
    iVar10 = ((uVar12 >> 6 | uVar12 * 0x4000000) ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^
             (uVar12 >> 0x19 | uVar12 * 0x80)) + uVar7 + (uVar6 & ~uVar12 ^ uVar12 & uVar5) +
             0x59f111f1 + local_70;
    uVar13 = iVar10 + uVar13;
    uVar7 = iVar10 + (uVar9 & uVar8 ^ (uVar8 ^ uVar9) & uVar11) +
                     ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
                     (uVar11 >> 0x16 | uVar11 * 0x400));
    local_6c = (uint)local_30[0x1a] << 8 |
               (uint)local_30[0x19] << 0x10 | (uint)local_30[0x18] << 0x18 | (uint)local_30[0x1b];
    iVar10 = ((uVar13 >> 6 | uVar13 * 0x4000000) ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^
             (uVar13 >> 0x19 | uVar13 * 0x80)) + uVar6 + (uVar5 & ~uVar13 ^ uVar13 & uVar12) +
             -0x6dc07d5c + local_6c;
    uVar9 = iVar10 + uVar9;
    uVar6 = iVar10 + (uVar8 & uVar11 ^ (uVar11 ^ uVar8) & uVar7) +
                     ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
                     (uVar7 >> 0x16 | uVar7 * 0x400));
    local_68 = (uint)local_30[0x1e] << 8 |
               (uint)local_30[0x1d] << 0x10 | (uint)local_30[0x1c] << 0x18 | (uint)local_30[0x1f];
    iVar10 = ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
             (uVar9 >> 0x19 | uVar9 * 0x80)) + uVar5 + (uVar12 & ~uVar9 ^ uVar9 & uVar13) +
             -0x54e3a12b + local_68;
    uVar8 = iVar10 + uVar8;
    uVar5 = iVar10 + (uVar11 & uVar7 ^ (uVar7 ^ uVar11) & uVar6) +
                     ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
                     (uVar6 >> 0x16 | uVar6 * 0x400));
    local_64 = (uint)local_30[0x22] << 8 |
               (uint)local_30[0x21] << 0x10 | (uint)local_30[0x20] << 0x18 | (uint)local_30[0x23];
    iVar10 = ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
             (uVar8 >> 0x19 | uVar8 * 0x80)) + uVar12 + (uVar13 & ~uVar8 ^ uVar8 & uVar9) +
             -0x27f85568 + local_64;
    uVar11 = iVar10 + uVar11;
    local_28 = iVar10 + (uVar7 & uVar6 ^ (uVar6 ^ uVar7) & uVar5) +
                        ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
                        (uVar5 >> 0x16 | uVar5 * 0x400));
    local_60 = (uint)local_30[0x26] << 8 |
               (uint)local_30[0x25] << 0x10 | (uint)local_30[0x24] << 0x18 | (uint)local_30[0x27];
    iVar10 = ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
             (uVar11 >> 0x19 | uVar11 * 0x80)) + uVar13 + (uVar9 & ~uVar11 ^ uVar11 & uVar8) +
             0x12835b01 + local_60;
    uVar7 = iVar10 + uVar7;
    local_24 = iVar10 + (uVar6 & uVar5 ^ (uVar5 ^ uVar6) & local_28) +
                        ((local_28 >> 2 | local_28 * 0x40000000) ^
                         (local_28 >> 0xd | local_28 * 0x80000) ^
                        (local_28 >> 0x16 | local_28 * 0x400));
    local_5c = (uint)local_30[0x2a] << 8 |
               (uint)local_30[0x29] << 0x10 | (uint)local_30[0x28] << 0x18 | (uint)local_30[0x2b];
    iVar10 = ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
             (uVar7 >> 0x19 | uVar7 * 0x80)) + uVar9 + (uVar8 & ~uVar7 ^ uVar7 & uVar11) +
             0x243185be + local_5c;
    uVar6 = iVar10 + uVar6;
    local_20 = iVar10 + (uVar5 & local_28 ^ (local_28 ^ uVar5) & local_24) +
                        ((local_24 >> 2 | local_24 * 0x40000000) ^
                         (local_24 >> 0xd | local_24 * 0x80000) ^
                        (local_24 >> 0x16 | local_24 * 0x400));
    local_58 = (uint)local_30[0x2e] << 8 |
               (uint)local_30[0x2d] << 0x10 | (uint)local_30[0x2c] << 0x18 | (uint)local_30[0x2f];
    iVar10 = ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
             (uVar6 >> 0x19 | uVar6 * 0x80)) + uVar8 + (uVar11 & ~uVar6 ^ uVar6 & uVar7) +
             0x550c7dc3 + local_58;
    uVar5 = iVar10 + uVar5;
    local_1c = iVar10 + (local_28 & local_24 ^ (local_24 ^ local_28) & local_20) +
                        ((local_20 >> 2 | local_20 * 0x40000000) ^
                         (local_20 >> 0xd | local_20 * 0x80000) ^
                        (local_20 >> 0x16 | local_20 * 0x400));
    local_54 = (uint)local_30[0x32] << 8 |
               (uint)local_30[0x31] << 0x10 | (uint)local_30[0x30] << 0x18 | (uint)local_30[0x33];
    iVar10 = ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
             (uVar5 >> 0x19 | uVar5 * 0x80)) + uVar11 + (uVar7 & ~uVar5 ^ uVar5 & uVar6) +
             0x72be5d74 + local_54;
    local_28 = iVar10 + local_28;
    local_18 = iVar10 + (local_24 & local_20 ^ (local_20 ^ local_24) & local_1c) +
                        ((local_1c >> 2 | local_1c * 0x40000000) ^
                         (local_1c >> 0xd | local_1c * 0x80000) ^
                        (local_1c >> 0x16 | local_1c * 0x400));
    local_50 = (uint)local_30[0x36] << 8 |
               (uint)local_30[0x35] << 0x10 | (uint)local_30[0x34] << 0x18 | (uint)local_30[0x37];
    iVar10 = ((local_28 >> 6 | local_28 * 0x4000000) ^ (local_28 >> 0xb | local_28 * 0x200000) ^
             (local_28 >> 0x19 | local_28 * 0x80)) + uVar7 + (uVar6 & ~local_28 ^ local_28 & uVar5)
             + -0x7f214e02 + local_50;
    local_24 = iVar10 + local_24;
    local_14 = iVar10 + (local_20 & local_1c ^ (local_1c ^ local_20) & local_18) +
                        ((local_18 >> 2 | local_18 * 0x40000000) ^
                         (local_18 >> 0xd | local_18 * 0x80000) ^
                        (local_18 >> 0x16 | local_18 * 0x400));
    pbVar1 = local_30 + 0x3c;
    local_4c = (uint)local_30[0x3a] << 8 |
               (uint)local_30[0x39] << 0x10 | (uint)local_30[0x38] << 0x18 | (uint)local_30[0x3b];
    iVar10 = ((local_24 >> 6 | local_24 * 0x4000000) ^ (local_24 >> 0xb | local_24 * 0x200000) ^
             (local_24 >> 0x19 | local_24 * 0x80)) + uVar6 +
             (uVar5 & ~local_24 ^ local_24 & local_28) + -0x6423f959 + local_4c;
    local_20 = iVar10 + local_20;
    local_10 = iVar10 + (local_1c & local_18 ^ (local_18 ^ local_1c) & local_14) +
                        ((local_14 >> 2 | local_14 * 0x40000000) ^
                         (local_14 >> 0xd | local_14 * 0x80000) ^
                        (local_14 >> 0x16 | local_14 * 0x400));
    pbVar2 = local_30 + 0x3d;
    pbVar3 = local_30 + 0x3e;
    pbVar4 = local_30 + 0x3f;
    local_30 = local_30 + 0x40;
    local_3c = (uint)*pbVar3 << 8 | (uint)*pbVar2 << 0x10 | (uint)*pbVar1 << 0x18 | (uint)*pbVar4;
    local_48 = local_3c;
    local_38 = ((local_20 >> 6 | local_20 * 0x4000000) ^ (local_20 >> 0xb | local_20 * 0x200000) ^
               (local_20 >> 0x19 | local_20 * 0x80)) + uVar5 +
               (local_28 & ~local_20 ^ local_20 & local_24) + -0x3e640e8c + local_3c;
    local_1c = local_38 + local_1c;
    local_c = local_38 +
              (local_18 & local_14 ^ (local_14 ^ local_18) & local_10) +
              ((local_10 >> 2 | local_10 * 0x40000000) ^ (local_10 >> 0xd | local_10 * 0x80000) ^
              (local_10 >> 0x16 | local_10 * 0x400));
    for (local_2c = 0x10; (int)local_2c < 0x40; local_2c = local_2c + 8) {
      uVar8 = local_84[local_2c + 1 & 0xf];
      local_40 = uVar8 >> 3 ^ (uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe);
      uVar8 = local_84[local_2c + 0xe & 0xf];
      local_44 = uVar8 >> 10 ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ (uVar8 >> 0x13 | uVar8 << 0xd);
      uVar8 = local_2c & 0xf;
      local_84[uVar8] =
           local_84[local_2c & 0xf] + local_84[local_2c + 9 & 0xf] + local_40 + local_44;
      local_38 = *(int *)(&UNK_000c43b4 + local_2c * 4) +
                 ((local_1c >> 6 | local_1c << 0x1a) ^ (local_1c >> 0xb | local_1c << 0x15) ^
                 (local_1c >> 0x19 | local_1c << 7)) + local_28 +
                 (local_24 & ~local_1c ^ local_1c & local_20) + local_84[uVar8];
      local_18 = local_38 + local_18;
      local_28 = local_38 +
                 (local_14 & local_10 ^ (local_10 ^ local_14) & local_c) +
                 ((local_c >> 2 | local_c << 0x1e) ^ (local_c >> 0xd | local_c << 0x13) ^
                 (local_c >> 0x16 | local_c << 10));
      uVar8 = local_84[local_2c + 2 & 0xf];
      local_40 = uVar8 >> 3 ^ (uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe);
      uVar8 = local_84[local_2c + 0xf & 0xf];
      local_44 = uVar8 >> 10 ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ (uVar8 >> 0x13 | uVar8 << 0xd);
      uVar8 = local_2c + 1 & 0xf;
      local_84[uVar8] =
           local_84[local_2c + 1 & 0xf] + local_84[local_2c + 10 & 0xf] + local_40 + local_44;
      local_38 = *(int *)(&UNK_000c43b4 + (local_2c + 1) * 4) +
                 ((local_18 >> 6 | local_18 << 0x1a) ^ (local_18 >> 0xb | local_18 << 0x15) ^
                 (local_18 >> 0x19 | local_18 << 7)) + local_24 +
                 (local_20 & ~local_18 ^ local_18 & local_1c) + local_84[uVar8];
      local_14 = local_38 + local_14;
      local_24 = local_38 +
                 (local_10 & local_c ^ (local_c ^ local_10) & local_28) +
                 ((local_28 >> 2 | local_28 << 0x1e) ^ (local_28 >> 0xd | local_28 << 0x13) ^
                 (local_28 >> 0x16 | local_28 << 10));
      uVar8 = local_84[local_2c + 3 & 0xf];
      local_40 = uVar8 >> 3 ^ (uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe);
      uVar8 = local_84[local_2c & 0xf];
      local_44 = uVar8 >> 10 ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ (uVar8 >> 0x13 | uVar8 << 0xd);
      uVar8 = local_2c + 2 & 0xf;
      local_84[uVar8] =
           local_84[local_2c + 2 & 0xf] + local_84[local_2c + 0xb & 0xf] + local_40 + local_44;
      local_38 = *(int *)(&UNK_000c43b4 + (local_2c + 2) * 4) +
                 ((local_14 >> 6 | local_14 << 0x1a) ^ (local_14 >> 0xb | local_14 << 0x15) ^
                 (local_14 >> 0x19 | local_14 << 7)) + local_20 +
                 (local_1c & ~local_14 ^ local_14 & local_18) + local_84[uVar8];
      local_10 = local_38 + local_10;
      local_20 = local_38 +
                 (local_c & local_28 ^ (local_28 ^ local_c) & local_24) +
                 ((local_24 >> 2 | local_24 << 0x1e) ^ (local_24 >> 0xd | local_24 << 0x13) ^
                 (local_24 >> 0x16 | local_24 << 10));
      uVar8 = local_84[local_2c + 4 & 0xf];
      local_40 = uVar8 >> 3 ^ (uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe);
      uVar8 = local_84[local_2c + 0x11 & 0xf];
      local_44 = uVar8 >> 10 ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ (uVar8 >> 0x13 | uVar8 << 0xd);
      uVar8 = local_2c + 3 & 0xf;
      local_84[uVar8] =
           local_84[local_2c + 3 & 0xf] + local_84[local_2c + 0xc & 0xf] + local_40 + local_44;
      local_38 = *(int *)(&UNK_000c43b4 + (local_2c + 3) * 4) +
                 ((local_10 >> 6 | local_10 << 0x1a) ^ (local_10 >> 0xb | local_10 << 0x15) ^
                 (local_10 >> 0x19 | local_10 << 7)) + local_1c +
                 (local_18 & ~local_10 ^ local_10 & local_14) + local_84[uVar8];
      local_c = local_38 + local_c;
      local_1c = local_38 +
                 (local_28 & local_24 ^ (local_24 ^ local_28) & local_20) +
                 ((local_20 >> 2 | local_20 << 0x1e) ^ (local_20 >> 0xd | local_20 << 0x13) ^
                 (local_20 >> 0x16 | local_20 << 10));
      uVar8 = local_84[local_2c + 5 & 0xf];
      local_40 = uVar8 >> 3 ^ (uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe);
      uVar8 = local_84[local_2c + 0x12 & 0xf];
      local_44 = uVar8 >> 10 ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ (uVar8 >> 0x13 | uVar8 << 0xd);
      uVar8 = local_2c + 4 & 0xf;
      local_84[uVar8] =
           local_84[local_2c + 4 & 0xf] + local_84[local_2c + 0xd & 0xf] + local_40 + local_44;
      local_38 = *(int *)(&UNK_000c43b4 + (local_2c + 4) * 4) +
                 ((local_c >> 6 | local_c << 0x1a) ^ (local_c >> 0xb | local_c << 0x15) ^
                 (local_c >> 0x19 | local_c << 7)) + local_18 +
                 (local_14 & ~local_c ^ local_c & local_10) + local_84[uVar8];
      local_28 = local_38 + local_28;
      local_18 = local_38 +
                 (local_24 & local_20 ^ (local_20 ^ local_24) & local_1c) +
                 ((local_1c >> 2 | local_1c << 0x1e) ^ (local_1c >> 0xd | local_1c << 0x13) ^
                 (local_1c >> 0x16 | local_1c << 10));
      uVar8 = local_84[local_2c + 6 & 0xf];
      local_40 = uVar8 >> 3 ^ (uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe);
      uVar8 = local_84[local_2c + 0x13 & 0xf];
      local_44 = uVar8 >> 10 ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ (uVar8 >> 0x13 | uVar8 << 0xd);
      uVar8 = local_2c + 5 & 0xf;
      local_84[uVar8] =
           local_84[local_2c + 5 & 0xf] + local_84[local_2c + 0xe & 0xf] + local_40 + local_44;
      local_38 = *(int *)(&UNK_000c43b4 + (local_2c + 5) * 4) +
                 ((local_28 >> 6 | local_28 << 0x1a) ^ (local_28 >> 0xb | local_28 << 0x15) ^
                 (local_28 >> 0x19 | local_28 << 7)) + local_14 +
                 (local_10 & ~local_28 ^ local_28 & local_c) + local_84[uVar8];
      local_24 = local_38 + local_24;
      local_14 = local_38 +
                 (local_20 & local_1c ^ (local_1c ^ local_20) & local_18) +
                 ((local_18 >> 2 | local_18 << 0x1e) ^ (local_18 >> 0xd | local_18 << 0x13) ^
                 (local_18 >> 0x16 | local_18 << 10));
      uVar8 = local_84[local_2c + 7 & 0xf];
      local_40 = uVar8 >> 3 ^ (uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe);
      uVar8 = local_84[local_2c + 0x14 & 0xf];
      local_44 = uVar8 >> 10 ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ (uVar8 >> 0x13 | uVar8 << 0xd);
      uVar8 = local_2c + 6 & 0xf;
      local_84[uVar8] =
           local_84[local_2c + 6 & 0xf] + local_84[local_2c + 0xf & 0xf] + local_40 + local_44;
      local_38 = *(int *)(&UNK_000c43b4 + (local_2c + 6) * 4) +
                 ((local_24 >> 6 | local_24 << 0x1a) ^ (local_24 >> 0xb | local_24 << 0x15) ^
                 (local_24 >> 0x19 | local_24 << 7)) + local_10 +
                 (local_c & ~local_24 ^ local_24 & local_28) + local_84[uVar8];
      local_20 = local_38 + local_20;
      local_10 = local_38 +
                 (local_1c & local_18 ^ (local_18 ^ local_1c) & local_14) +
                 ((local_14 >> 2 | local_14 << 0x1e) ^ (local_14 >> 0xd | local_14 << 0x13) ^
                 (local_14 >> 0x16 | local_14 << 10));
      uVar8 = local_84[local_2c + 8 & 0xf];
      local_40 = uVar8 >> 3 ^ (uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe);
      uVar8 = local_84[local_2c + 0x15 & 0xf];
      local_44 = uVar8 >> 10 ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ (uVar8 >> 0x13 | uVar8 << 0xd);
      uVar8 = local_2c + 7 & 0xf;
      local_84[uVar8] =
           local_84[local_2c + 7 & 0xf] + local_84[local_2c & 0xf] + local_40 + local_44;
      local_38 = *(int *)(&UNK_000c43b4 + (local_2c + 7) * 4) +
                 ((local_20 >> 6 | local_20 << 0x1a) ^ (local_20 >> 0xb | local_20 << 0x15) ^
                 (local_20 >> 0x19 | local_20 << 7)) + local_c +
                 (local_28 & ~local_20 ^ local_20 & local_24) + local_84[uVar8];
      local_1c = local_38 + local_1c;
      local_c = local_38 +
                (local_18 & local_14 ^ (local_14 ^ local_18) & local_10) +
                ((local_10 >> 2 | local_10 << 0x1e) ^ (local_10 >> 0xd | local_10 << 0x13) ^
                (local_10 >> 0x16 | local_10 << 10));
    }
    *param_1 = *param_1 + local_c;
    param_1[1] = param_1[1] + local_10;
    param_1[2] = param_1[2] + local_14;
    param_1[3] = param_1[3] + local_18;
    param_1[4] = param_1[4] + local_1c;
    param_1[5] = param_1[5] + local_20;
    param_1[6] = param_1[6] + local_24;
    param_1[7] = param_1[7] + local_28;
    local_94 = local_94 + -1;
  }
  return;
}
