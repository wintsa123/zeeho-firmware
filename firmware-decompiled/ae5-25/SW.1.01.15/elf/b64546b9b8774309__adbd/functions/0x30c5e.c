// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030c5e
// 地址：0x30c5e
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030dfc) */
/* WARNING: Removing unreachable block (ram,0x00030dd8) */
/* WARNING: Removing unreachable block (ram,0x00030f90) */

void FUN_00030c5e(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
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
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  uVar1 = (*param_2 >> 0x10) * (*param_3 & 0xffff);
  local_1c = (*param_3 >> 0x10) * (*param_2 >> 0x10);
  uVar2 = uVar1 + (*param_2 & 0xffff) * (*param_3 >> 0x10);
  if (uVar2 < uVar1) {
    local_1c = local_1c + 0x10000;
  }
  local_1c = (uVar2 >> 0x10) + local_1c;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (*param_3 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_1c = local_1c + 1;
  }
  *param_1 = uVar1;
  uVar1 = (*param_2 >> 0x10) * (param_3[1] & 0xffff);
  local_20 = (param_3[1] >> 0x10) * (*param_2 >> 0x10);
  uVar2 = uVar1 + (*param_2 & 0xffff) * (param_3[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_20 = local_20 + 0x10000;
  }
  local_20 = (uVar2 >> 0x10) + local_20;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (param_3[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_20 = local_20 + 1;
  }
  local_c = local_20;
  if (uVar1 + local_1c < uVar1) {
    local_c = local_20 + 1;
  }
  uVar2 = local_c;
  uVar3 = (param_2[1] >> 0x10) * (*param_3 & 0xffff);
  local_24 = (*param_3 >> 0x10) * (param_2[1] >> 0x10);
  uVar4 = uVar3 + (param_2[1] & 0xffff) * (*param_3 >> 0x10);
  if (uVar4 < uVar3) {
    local_24 = local_24 + 0x10000;
  }
  local_24 = (uVar4 >> 0x10) + local_24;
  uVar3 = uVar4 * 0x10000 + (param_2[1] & 0xffff) * (*param_3 & 0xffff);
  if (uVar3 < uVar4 * 0x10000) {
    local_24 = local_24 + 1;
  }
  local_c = local_24;
  uVar1 = uVar3 + uVar1 + local_1c;
  if (uVar1 < uVar3) {
    local_c = local_24 + 1;
  }
  uVar2 = local_c + uVar2;
  local_10 = (uint)(uVar2 < local_c);
  param_1[1] = uVar1;
  uVar1 = (param_2[2] >> 0x10) * (*param_3 & 0xffff);
  local_28 = (*param_3 >> 0x10) * (param_2[2] >> 0x10);
  uVar3 = uVar1 + (param_2[2] & 0xffff) * (*param_3 >> 0x10);
  if (uVar3 < uVar1) {
    local_28 = local_28 + 0x10000;
  }
  local_28 = (uVar3 >> 0x10) + local_28;
  uVar1 = uVar3 * 0x10000 + (param_2[2] & 0xffff) * (*param_3 & 0xffff);
  if (uVar1 < uVar3 * 0x10000) {
    local_28 = local_28 + 1;
  }
  local_c = local_28;
  uVar2 = uVar1 + uVar2;
  if (uVar2 < uVar1) {
    local_c = local_28 + 1;
  }
  local_10 = local_c + local_10;
  local_14 = (uint)(local_10 < local_c);
  uVar1 = (param_2[1] >> 0x10) * (param_3[1] & 0xffff);
  local_2c = (param_3[1] >> 0x10) * (param_2[1] >> 0x10);
  uVar3 = uVar1 + (param_2[1] & 0xffff) * (param_3[1] >> 0x10);
  if (uVar3 < uVar1) {
    local_2c = local_2c + 0x10000;
  }
  local_2c = (uVar3 >> 0x10) + local_2c;
  uVar1 = uVar3 * 0x10000 + (param_2[1] & 0xffff) * (param_3[1] & 0xffff);
  if (uVar1 < uVar3 * 0x10000) {
    local_2c = local_2c + 1;
  }
  local_c = local_2c;
  uVar2 = uVar1 + uVar2;
  if (uVar2 < uVar1) {
    local_c = local_2c + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (*param_2 >> 0x10) * (param_3[2] & 0xffff);
  local_30 = (param_3[2] >> 0x10) * (*param_2 >> 0x10);
  uVar3 = uVar1 + (*param_2 & 0xffff) * (param_3[2] >> 0x10);
  if (uVar3 < uVar1) {
    local_30 = local_30 + 0x10000;
  }
  local_30 = (uVar3 >> 0x10) + local_30;
  uVar1 = uVar3 * 0x10000 + (*param_2 & 0xffff) * (param_3[2] & 0xffff);
  if (uVar1 < uVar3 * 0x10000) {
    local_30 = local_30 + 1;
  }
  local_c = local_30;
  uVar2 = uVar1 + uVar2;
  if (uVar2 < uVar1) {
    local_c = local_30 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[2] = uVar2;
  uVar1 = (*param_2 >> 0x10) * (param_3[3] & 0xffff);
  local_34 = (param_3[3] >> 0x10) * (*param_2 >> 0x10);
  uVar2 = uVar1 + (*param_2 & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_34 = local_34 + 0x10000;
  }
  local_34 = (uVar2 >> 0x10) + local_34;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (param_3[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_34 = local_34 + 1;
  }
  local_c = local_34;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_34 + 1;
  }
  local_14 = local_c + local_14;
  local_18 = (uint)(local_14 < local_c);
  uVar1 = (param_2[1] >> 0x10) * (param_3[2] & 0xffff);
  local_38 = (param_3[2] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = uVar1 + (param_2[1] & 0xffff) * (param_3[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_38 = local_38 + 0x10000;
  }
  local_38 = (uVar2 >> 0x10) + local_38;
  uVar1 = uVar2 * 0x10000 + (param_2[1] & 0xffff) * (param_3[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_38 = local_38 + 1;
  }
  local_c = local_38;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_38 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[2] >> 0x10) * (param_3[1] & 0xffff);
  local_3c = (param_3[1] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_3[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_3c = local_3c + 0x10000;
  }
  local_3c = (uVar2 >> 0x10) + local_3c;
  uVar1 = uVar2 * 0x10000 + (param_2[2] & 0xffff) * (param_3[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_3c = local_3c + 1;
  }
  local_c = local_3c;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_3c + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[3] >> 0x10) * (*param_3 & 0xffff);
  local_40 = (*param_3 >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (*param_3 >> 0x10);
  if (uVar2 < uVar1) {
    local_40 = local_40 + 0x10000;
  }
  local_40 = (uVar2 >> 0x10) + local_40;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (*param_3 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_40 = local_40 + 1;
  }
  local_c = local_40;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_40 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  param_1[3] = local_10;
  uVar1 = (param_2[4] >> 0x10) * (*param_3 & 0xffff);
  local_44 = (*param_3 >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (*param_3 >> 0x10);
  if (uVar2 < uVar1) {
    local_44 = local_44 + 0x10000;
  }
  local_44 = (uVar2 >> 0x10) + local_44;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (*param_3 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_44 = local_44 + 1;
  }
  local_c = local_44;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_44 + 1;
  }
  local_18 = local_c + local_18;
  local_10 = (uint)(local_18 < local_c);
  uVar1 = (param_2[3] >> 0x10) * (param_3[1] & 0xffff);
  local_48 = (param_3[1] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_3[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_48 = local_48 + 0x10000;
  }
  local_48 = (uVar2 >> 0x10) + local_48;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (param_3[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_48 = local_48 + 1;
  }
  local_c = local_48;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_48 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[2] >> 0x10) * (param_3[2] & 0xffff);
  local_4c = (param_3[2] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_3[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_4c = local_4c + 0x10000;
  }
  local_4c = (uVar2 >> 0x10) + local_4c;
  uVar1 = uVar2 * 0x10000 + (param_2[2] & 0xffff) * (param_3[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_4c = local_4c + 1;
  }
  local_c = local_4c;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_4c + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[1] >> 0x10) * (param_3[3] & 0xffff);
  local_50 = (param_3[3] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = uVar1 + (param_2[1] & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_50 = local_50 + 0x10000;
  }
  local_50 = (uVar2 >> 0x10) + local_50;
  uVar1 = uVar2 * 0x10000 + (param_2[1] & 0xffff) * (param_3[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_50 = local_50 + 1;
  }
  local_c = local_50;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_50 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (*param_2 >> 0x10) * (param_3[4] & 0xffff);
  local_54 = (param_3[4] >> 0x10) * (*param_2 >> 0x10);
  uVar2 = uVar1 + (*param_2 & 0xffff) * (param_3[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_54 = local_54 + 0x10000;
  }
  local_54 = (uVar2 >> 0x10) + local_54;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (param_3[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_54 = local_54 + 1;
  }
  local_c = local_54;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_54 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  param_1[4] = local_14;
  uVar1 = (*param_2 >> 0x10) * (param_3[5] & 0xffff);
  local_58 = (param_3[5] >> 0x10) * (*param_2 >> 0x10);
  uVar2 = uVar1 + (*param_2 & 0xffff) * (param_3[5] >> 0x10);
  if (uVar2 < uVar1) {
    local_58 = local_58 + 0x10000;
  }
  local_58 = (uVar2 >> 0x10) + local_58;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (param_3[5] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_58 = local_58 + 1;
  }
  local_c = local_58;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_58 + 1;
  }
  local_10 = local_c + local_10;
  local_14 = (uint)(local_10 < local_c);
  uVar1 = (param_2[1] >> 0x10) * (param_3[4] & 0xffff);
  local_5c = (param_3[4] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = uVar1 + (param_2[1] & 0xffff) * (param_3[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_5c = local_5c + 0x10000;
  }
  local_5c = (uVar2 >> 0x10) + local_5c;
  uVar1 = uVar2 * 0x10000 + (param_2[1] & 0xffff) * (param_3[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_5c = local_5c + 1;
  }
  local_c = local_5c;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_5c + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[2] >> 0x10) * (param_3[3] & 0xffff);
  local_60 = (param_3[3] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_60 = local_60 + 0x10000;
  }
  local_60 = (uVar2 >> 0x10) + local_60;
  uVar1 = uVar2 * 0x10000 + (param_2[2] & 0xffff) * (param_3[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_60 = local_60 + 1;
  }
  local_c = local_60;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_60 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[3] >> 0x10) * (param_3[2] & 0xffff);
  local_64 = (param_3[2] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_3[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_64 = local_64 + 0x10000;
  }
  local_64 = (uVar2 >> 0x10) + local_64;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (param_3[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_64 = local_64 + 1;
  }
  local_c = local_64;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_64 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[4] >> 0x10) * (param_3[1] & 0xffff);
  local_68 = (param_3[1] >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (param_3[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_68 = local_68 + 0x10000;
  }
  local_68 = (uVar2 >> 0x10) + local_68;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (param_3[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_68 = local_68 + 1;
  }
  local_c = local_68;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_68 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[5] >> 0x10) * (*param_3 & 0xffff);
  local_6c = (*param_3 >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (*param_3 >> 0x10);
  if (uVar2 < uVar1) {
    local_6c = local_6c + 0x10000;
  }
  local_6c = (uVar2 >> 0x10) + local_6c;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (*param_3 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_6c = local_6c + 1;
  }
  local_c = local_6c;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_6c + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[5] = local_18;
  uVar1 = (param_2[6] >> 0x10) * (*param_3 & 0xffff);
  local_70 = (*param_3 >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (*param_3 >> 0x10);
  if (uVar2 < uVar1) {
    local_70 = local_70 + 0x10000;
  }
  local_70 = (uVar2 >> 0x10) + local_70;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (*param_3 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_70 = local_70 + 1;
  }
  local_c = local_70;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_70 + 1;
  }
  local_14 = local_c + local_14;
  local_18 = (uint)(local_14 < local_c);
  uVar1 = (param_2[5] >> 0x10) * (param_3[1] & 0xffff);
  local_74 = (param_3[1] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_3[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_74 = local_74 + 0x10000;
  }
  local_74 = (uVar2 >> 0x10) + local_74;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_3[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_74 = local_74 + 1;
  }
  local_c = local_74;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_74 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[4] >> 0x10) * (param_3[2] & 0xffff);
  local_78 = (param_3[2] >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (param_3[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_78 = local_78 + 0x10000;
  }
  local_78 = (uVar2 >> 0x10) + local_78;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (param_3[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_78 = local_78 + 1;
  }
  local_c = local_78;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_78 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[3] >> 0x10) * (param_3[3] & 0xffff);
  local_7c = (param_3[3] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_7c = local_7c + 0x10000;
  }
  local_7c = (uVar2 >> 0x10) + local_7c;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (param_3[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_7c = local_7c + 1;
  }
  local_c = local_7c;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_7c + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[2] >> 0x10) * (param_3[4] & 0xffff);
  local_80 = (param_3[4] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_3[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_80 = local_80 + 0x10000;
  }
  local_80 = (uVar2 >> 0x10) + local_80;
  uVar1 = uVar2 * 0x10000 + (param_2[2] & 0xffff) * (param_3[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_80 = local_80 + 1;
  }
  local_c = local_80;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_80 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[1] >> 0x10) * (param_3[5] & 0xffff);
  local_84 = (param_3[5] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = uVar1 + (param_2[1] & 0xffff) * (param_3[5] >> 0x10);
  if (uVar2 < uVar1) {
    local_84 = local_84 + 0x10000;
  }
  local_84 = (uVar2 >> 0x10) + local_84;
  uVar1 = uVar2 * 0x10000 + (param_2[1] & 0xffff) * (param_3[5] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_84 = local_84 + 1;
  }
  local_c = local_84;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_84 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (*param_2 >> 0x10) * (param_3[6] & 0xffff);
  local_88 = (param_3[6] >> 0x10) * (*param_2 >> 0x10);
  uVar2 = uVar1 + (*param_2 & 0xffff) * (param_3[6] >> 0x10);
  if (uVar2 < uVar1) {
    local_88 = local_88 + 0x10000;
  }
  local_88 = (uVar2 >> 0x10) + local_88;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (param_3[6] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_88 = local_88 + 1;
  }
  local_c = local_88;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_88 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  param_1[6] = local_10;
  uVar1 = (*param_2 >> 0x10) * (param_3[7] & 0xffff);
  local_8c = (param_3[7] >> 0x10) * (*param_2 >> 0x10);
  uVar2 = uVar1 + (*param_2 & 0xffff) * (param_3[7] >> 0x10);
  if (uVar2 < uVar1) {
    local_8c = local_8c + 0x10000;
  }
  local_8c = (uVar2 >> 0x10) + local_8c;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (param_3[7] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_8c = local_8c + 1;
  }
  local_c = local_8c;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_8c + 1;
  }
  local_18 = local_c + local_18;
  local_10 = (uint)(local_18 < local_c);
  uVar1 = (param_2[1] >> 0x10) * (param_3[6] & 0xffff);
  local_90 = (param_3[6] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = uVar1 + (param_2[1] & 0xffff) * (param_3[6] >> 0x10);
  if (uVar2 < uVar1) {
    local_90 = local_90 + 0x10000;
  }
  local_90 = (uVar2 >> 0x10) + local_90;
  uVar1 = uVar2 * 0x10000 + (param_2[1] & 0xffff) * (param_3[6] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_90 = local_90 + 1;
  }
  local_c = local_90;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_90 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[2] >> 0x10) * (param_3[5] & 0xffff);
  local_94 = (param_3[5] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_3[5] >> 0x10);
  if (uVar2 < uVar1) {
    local_94 = local_94 + 0x10000;
  }
  local_94 = (uVar2 >> 0x10) + local_94;
  uVar1 = uVar2 * 0x10000 + (param_2[2] & 0xffff) * (param_3[5] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_94 = local_94 + 1;
  }
  local_c = local_94;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_94 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[3] >> 0x10) * (param_3[4] & 0xffff);
  local_98 = (param_3[4] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_3[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_98 = local_98 + 0x10000;
  }
  local_98 = (uVar2 >> 0x10) + local_98;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (param_3[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_98 = local_98 + 1;
  }
  local_c = local_98;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_98 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[4] >> 0x10) * (param_3[3] & 0xffff);
  local_9c = (param_3[3] >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_9c = local_9c + 0x10000;
  }
  local_9c = (uVar2 >> 0x10) + local_9c;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (param_3[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_9c = local_9c + 1;
  }
  local_c = local_9c;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_9c + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[5] >> 0x10) * (param_3[2] & 0xffff);
  local_a0 = (param_3[2] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_3[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_a0 = local_a0 + 0x10000;
  }
  local_a0 = (uVar2 >> 0x10) + local_a0;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_3[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_a0 = local_a0 + 1;
  }
  local_c = local_a0;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_a0 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[6] >> 0x10) * (param_3[1] & 0xffff);
  local_a4 = (param_3[1] >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_3[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_a4 = local_a4 + 0x10000;
  }
  local_a4 = (uVar2 >> 0x10) + local_a4;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_3[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_a4 = local_a4 + 1;
  }
  local_c = local_a4;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_a4 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[7] >> 0x10) * (*param_3 & 0xffff);
  local_a8 = (*param_3 >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (*param_3 >> 0x10);
  if (uVar2 < uVar1) {
    local_a8 = local_a8 + 0x10000;
  }
  local_a8 = (uVar2 >> 0x10) + local_a8;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (*param_3 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_a8 = local_a8 + 1;
  }
  local_c = local_a8;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_a8 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  param_1[7] = local_14;
  uVar1 = (param_2[7] >> 0x10) * (param_3[1] & 0xffff);
  local_ac = (param_3[1] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_3[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_ac = local_ac + 0x10000;
  }
  local_ac = (uVar2 >> 0x10) + local_ac;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_3[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_ac = local_ac + 1;
  }
  local_c = local_ac;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_ac + 1;
  }
  local_10 = local_c + local_10;
  local_14 = (uint)(local_10 < local_c);
  uVar1 = (param_2[6] >> 0x10) * (param_3[2] & 0xffff);
  local_b0 = (param_3[2] >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_3[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_b0 = local_b0 + 0x10000;
  }
  local_b0 = (uVar2 >> 0x10) + local_b0;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_3[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_b0 = local_b0 + 1;
  }
  local_c = local_b0;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_b0 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[5] >> 0x10) * (param_3[3] & 0xffff);
  local_b4 = (param_3[3] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_b4 = local_b4 + 0x10000;
  }
  local_b4 = (uVar2 >> 0x10) + local_b4;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_3[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_b4 = local_b4 + 1;
  }
  local_c = local_b4;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_b4 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[4] >> 0x10) * (param_3[4] & 0xffff);
  local_b8 = (param_3[4] >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (param_3[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_b8 = local_b8 + 0x10000;
  }
  local_b8 = (uVar2 >> 0x10) + local_b8;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (param_3[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_b8 = local_b8 + 1;
  }
  local_c = local_b8;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_b8 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[3] >> 0x10) * (param_3[5] & 0xffff);
  local_bc = (param_3[5] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_3[5] >> 0x10);
  if (uVar2 < uVar1) {
    local_bc = local_bc + 0x10000;
  }
  local_bc = (uVar2 >> 0x10) + local_bc;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (param_3[5] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_bc = local_bc + 1;
  }
  local_c = local_bc;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_bc + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[2] >> 0x10) * (param_3[6] & 0xffff);
  local_c0 = (param_3[6] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_3[6] >> 0x10);
  if (uVar2 < uVar1) {
    local_c0 = local_c0 + 0x10000;
  }
  local_c0 = (uVar2 >> 0x10) + local_c0;
  uVar1 = uVar2 * 0x10000 + (param_2[2] & 0xffff) * (param_3[6] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_c0 = local_c0 + 1;
  }
  local_c = local_c0;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_c0 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[1] >> 0x10) * (param_3[7] & 0xffff);
  local_c4 = (param_3[7] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = uVar1 + (param_2[1] & 0xffff) * (param_3[7] >> 0x10);
  if (uVar2 < uVar1) {
    local_c4 = local_c4 + 0x10000;
  }
  local_c4 = (uVar2 >> 0x10) + local_c4;
  uVar1 = uVar2 * 0x10000 + (param_2[1] & 0xffff) * (param_3[7] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_c4 = local_c4 + 1;
  }
  local_c = local_c4;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_c4 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[8] = local_18;
  uVar1 = (param_2[2] >> 0x10) * (param_3[7] & 0xffff);
  local_c8 = (param_3[7] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_3[7] >> 0x10);
  if (uVar2 < uVar1) {
    local_c8 = local_c8 + 0x10000;
  }
  local_c8 = (uVar2 >> 0x10) + local_c8;
  uVar1 = uVar2 * 0x10000 + (param_2[2] & 0xffff) * (param_3[7] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_c8 = local_c8 + 1;
  }
  local_c = local_c8;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_c8 + 1;
  }
  local_14 = local_c + local_14;
  local_18 = (uint)(local_14 < local_c);
  uVar1 = (param_2[3] >> 0x10) * (param_3[6] & 0xffff);
  local_cc = (param_3[6] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_3[6] >> 0x10);
  if (uVar2 < uVar1) {
    local_cc = local_cc + 0x10000;
  }
  local_cc = (uVar2 >> 0x10) + local_cc;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (param_3[6] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_cc = local_cc + 1;
  }
  local_c = local_cc;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_cc + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[4] >> 0x10) * (param_3[5] & 0xffff);
  local_d0 = (param_3[5] >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (param_3[5] >> 0x10);
  if (uVar2 < uVar1) {
    local_d0 = local_d0 + 0x10000;
  }
  local_d0 = (uVar2 >> 0x10) + local_d0;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (param_3[5] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_d0 = local_d0 + 1;
  }
  local_c = local_d0;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_d0 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[5] >> 0x10) * (param_3[4] & 0xffff);
  local_d4 = (param_3[4] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_3[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_d4 = local_d4 + 0x10000;
  }
  local_d4 = (uVar2 >> 0x10) + local_d4;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_3[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_d4 = local_d4 + 1;
  }
  local_c = local_d4;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_d4 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[6] >> 0x10) * (param_3[3] & 0xffff);
  local_d8 = (param_3[3] >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_d8 = local_d8 + 0x10000;
  }
  local_d8 = (uVar2 >> 0x10) + local_d8;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_3[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_d8 = local_d8 + 1;
  }
  local_c = local_d8;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_d8 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[7] >> 0x10) * (param_3[2] & 0xffff);
  local_dc = (param_3[2] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_3[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_dc = local_dc + 0x10000;
  }
  local_dc = (uVar2 >> 0x10) + local_dc;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_3[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_dc = local_dc + 1;
  }
  local_c = local_dc;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_dc + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  param_1[9] = local_10;
  uVar1 = (param_2[7] >> 0x10) * (param_3[3] & 0xffff);
  local_e0 = (param_3[3] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_3[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_e0 = local_e0 + 0x10000;
  }
  local_e0 = (uVar2 >> 0x10) + local_e0;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_3[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_e0 = local_e0 + 1;
  }
  local_c = local_e0;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_e0 + 1;
  }
  local_18 = local_c + local_18;
  local_10 = (uint)(local_18 < local_c);
  uVar1 = (param_2[6] >> 0x10) * (param_3[4] & 0xffff);
  local_e4 = (param_3[4] >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_3[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_e4 = local_e4 + 0x10000;
  }
  local_e4 = (uVar2 >> 0x10) + local_e4;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_3[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_e4 = local_e4 + 1;
  }
  local_c = local_e4;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_e4 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[5] >> 0x10) * (param_3[5] & 0xffff);
  local_e8 = (param_3[5] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_3[5] >> 0x10);
  if (uVar2 < uVar1) {
    local_e8 = local_e8 + 0x10000;
  }
  local_e8 = (uVar2 >> 0x10) + local_e8;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_3[5] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_e8 = local_e8 + 1;
  }
  local_c = local_e8;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_e8 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[4] >> 0x10) * (param_3[6] & 0xffff);
  local_ec = (param_3[6] >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (param_3[6] >> 0x10);
  if (uVar2 < uVar1) {
    local_ec = local_ec + 0x10000;
  }
  local_ec = (uVar2 >> 0x10) + local_ec;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (param_3[6] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_ec = local_ec + 1;
  }
  local_c = local_ec;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_ec + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[3] >> 0x10) * (param_3[7] & 0xffff);
  local_f0 = (param_3[7] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_3[7] >> 0x10);
  if (uVar2 < uVar1) {
    local_f0 = local_f0 + 0x10000;
  }
  local_f0 = (uVar2 >> 0x10) + local_f0;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (param_3[7] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_f0 = local_f0 + 1;
  }
  local_c = local_f0;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_f0 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  param_1[10] = local_14;
  uVar1 = (param_2[4] >> 0x10) * (param_3[7] & 0xffff);
  local_f4 = (param_3[7] >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (param_3[7] >> 0x10);
  if (uVar2 < uVar1) {
    local_f4 = local_f4 + 0x10000;
  }
  local_f4 = (uVar2 >> 0x10) + local_f4;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (param_3[7] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_f4 = local_f4 + 1;
  }
  local_c = local_f4;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_f4 + 1;
  }
  local_10 = local_c + local_10;
  local_14 = (uint)(local_10 < local_c);
  uVar1 = (param_2[5] >> 0x10) * (param_3[6] & 0xffff);
  local_f8 = (param_3[6] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_3[6] >> 0x10);
  if (uVar2 < uVar1) {
    local_f8 = local_f8 + 0x10000;
  }
  local_f8 = (uVar2 >> 0x10) + local_f8;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_3[6] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_f8 = local_f8 + 1;
  }
  local_c = local_f8;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_f8 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[6] >> 0x10) * (param_3[5] & 0xffff);
  local_fc = (param_3[5] >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_3[5] >> 0x10);
  if (uVar2 < uVar1) {
    local_fc = local_fc + 0x10000;
  }
  local_fc = (uVar2 >> 0x10) + local_fc;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_3[5] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_fc = local_fc + 1;
  }
  local_c = local_fc;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_fc + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[7] >> 0x10) * (param_3[4] & 0xffff);
  local_100 = (param_3[4] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_3[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_100 = local_100 + 0x10000;
  }
  local_100 = (uVar2 >> 0x10) + local_100;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_3[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_100 = local_100 + 1;
  }
  local_c = local_100;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_100 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[0xb] = local_18;
  uVar1 = (param_2[7] >> 0x10) * (param_3[5] & 0xffff);
  local_104 = (param_3[5] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_3[5] >> 0x10);
  if (uVar2 < uVar1) {
    local_104 = local_104 + 0x10000;
  }
  local_104 = (uVar2 >> 0x10) + local_104;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_3[5] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_104 = local_104 + 1;
  }
  local_c = local_104;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_104 + 1;
  }
  local_14 = local_c + local_14;
  local_18 = (uint)(local_14 < local_c);
  uVar1 = (param_2[6] >> 0x10) * (param_3[6] & 0xffff);
  local_108 = (param_2[6] >> 0x10) * (param_3[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_3[6] >> 0x10);
  if (uVar2 < uVar1) {
    local_108 = local_108 + 0x10000;
  }
  local_108 = (uVar2 >> 0x10) + local_108;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_3[6] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_108 = local_108 + 1;
  }
  local_c = local_108;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_108 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[5] >> 0x10) * (param_3[7] & 0xffff);
  local_10c = (param_2[5] >> 0x10) * (param_3[7] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_3[7] >> 0x10);
  if (uVar2 < uVar1) {
    local_10c = local_10c + 0x10000;
  }
  local_10c = (uVar2 >> 0x10) + local_10c;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_3[7] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_10c = local_10c + 1;
  }
  local_c = local_10c;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_10c + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  param_1[0xc] = local_10;
  uVar1 = (param_2[6] >> 0x10) * (param_3[7] & 0xffff);
  local_110 = (param_2[6] >> 0x10) * (param_3[7] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_3[7] >> 0x10);
  if (uVar2 < uVar1) {
    local_110 = local_110 + 0x10000;
  }
  local_110 = (uVar2 >> 0x10) + local_110;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_3[7] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_110 = local_110 + 1;
  }
  local_c = local_110;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_110 + 1;
  }
  local_18 = local_c + local_18;
  local_10 = (uint)(local_18 < local_c);
  uVar1 = (param_2[7] >> 0x10) * (param_3[6] & 0xffff);
  local_114 = (param_2[7] >> 0x10) * (param_3[6] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_3[6] >> 0x10);
  if (uVar2 < uVar1) {
    local_114 = local_114 + 0x10000;
  }
  local_114 = (uVar2 >> 0x10) + local_114;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_3[6] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_114 = local_114 + 1;
  }
  local_c = local_114;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_114 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  param_1[0xd] = local_14;
  uVar1 = (param_2[7] >> 0x10) * (param_3[7] & 0xffff);
  local_118 = (param_2[7] >> 0x10) * (param_3[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_3[7] >> 0x10);
  if (uVar2 < uVar1) {
    local_118 = local_118 + 0x10000;
  }
  local_118 = (uVar2 >> 0x10) + local_118;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_3[7] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_118 = local_118 + 1;
  }
  local_c = local_118;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_118 + 1;
  }
  param_1[0xe] = local_18;
  param_1[0xf] = local_c + local_10;
  return;
}
