// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 DAT_0001623c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013974
// 地址：0x13974
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013974(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *local_16c;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint *local_144;
  uint local_140;
  uint local_12c;
  uint local_128 [65];

  uVar4 = param_3[8];
  local_15c = *param_3;
  param_3[8] = uVar4 + param_2;
  param_3[9] = param_3[9] + (uint)CARRY4(uVar4,param_2);
  local_154 = param_3[2];
  local_164 = param_3[5];
  local_160 = param_3[3];
  local_148 = param_3[7];
  local_150 = param_3[4];
  local_158 = param_3[1];
  local_140 = param_2 >> 2;
  local_14c = param_3[6];
  if (local_140 != 0) {
    local_144 = (uint *)(param_1 + 0x3c);
    do {
      puVar5 = local_144 + -0x10;
      puVar2 = local_128;
      do {
        puVar5 = puVar5 + 1;
        uVar4 = *puVar5;
        *puVar2 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
        puVar2 = puVar2 + 1;
      } while (local_144 != puVar5);
      puVar5 = local_128;
      do {
        uVar3 = puVar5[0xe];
        puVar2 = puVar5 + 1;
        uVar4 = *puVar2;
        puVar5[0x10] = ((uVar3 >> 0x13 | uVar3 << 0xd) ^ (uVar3 >> 0x11 | uVar3 << 0xf) ^
                       uVar3 >> 10) + puVar5[9] + *puVar5 +
                       ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3);
        puVar5 = puVar2;
      } while (local_128 + 0x30 != puVar2);
      local_16c = (int *)&DAT_0001623c;
      iVar6 = 0x428a2f98;
      uVar4 = local_150;
      uVar3 = local_15c;
      uVar1 = local_154;
      uVar10 = local_158;
      uVar7 = local_164;
      uVar12 = local_160;
      uVar13 = local_148;
      uVar14 = local_14c;
      puVar5 = &local_12c;
      while( true ) {
        uVar11 = uVar7;
        uVar9 = uVar1;
        uVar8 = uVar3;
        uVar7 = uVar4;
        puVar5 = puVar5 + 1;
        iVar6 = (uVar7 & uVar11 ^ uVar14 & ~uVar7) +
                ((uVar7 >> 0xb | uVar7 << 0x15) ^ (uVar7 >> 6 | uVar7 << 0x1a) ^
                (uVar7 >> 0x19 | uVar7 << 7)) + *puVar5 + uVar13 + iVar6;
        uVar4 = iVar6 + uVar12;
        uVar3 = iVar6 + ((uVar10 ^ uVar9) & uVar8 ^ uVar10 & uVar9) +
                        ((uVar8 >> 0xd | uVar8 << 0x13) ^ (uVar8 >> 2 | uVar8 << 0x1e) ^
                        (uVar8 >> 0x16 | uVar8 << 10));
        if (local_128 + 0x3f == puVar5) break;
        local_16c = local_16c + 1;
        iVar6 = *local_16c;
        uVar1 = uVar10;
        uVar10 = uVar8;
        uVar12 = uVar9;
        uVar13 = uVar14;
        uVar14 = uVar11;
      }
      local_15c = local_15c + uVar3;
      local_158 = local_158 + uVar8;
      local_154 = local_154 + uVar10;
      local_160 = local_160 + uVar9;
      local_150 = local_150 + uVar4;
      local_164 = local_164 + uVar7;
      local_14c = local_14c + uVar11;
      local_148 = local_148 + uVar14;
      local_144 = local_144 + 0x10;
      local_140 = local_140 - 0x10;
    } while (local_140 != 0);
  }
  *param_3 = local_15c;
  param_3[7] = local_148;
  param_3[1] = local_158;
  param_3[2] = local_154;
  param_3[3] = local_160;
  param_3[4] = local_150;
  param_3[5] = local_164;
  param_3[6] = local_14c;
  return;
}
