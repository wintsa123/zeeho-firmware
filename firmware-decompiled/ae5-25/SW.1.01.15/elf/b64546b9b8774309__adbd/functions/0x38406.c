// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038406
// 地址：0x38406
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000384fa) */
/* WARNING: Removing unreachable block (ram,0x000384d6) */
/* WARNING: Removing unreachable block (ram,0x00038694) */

void FUN_00038406(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_a8;
  int local_a4;
  int local_a0;
  uint local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  uVar1 = *param_2 & 0xffff;
  uVar2 = *param_2 >> 0x10;
  local_1c = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
  uVar2 = uVar2 * uVar1 * 0x20000;
  uVar1 = uVar2 + uVar1 * uVar1;
  if (uVar1 < uVar2) {
    local_1c = local_1c + 1;
  }
  *param_1 = uVar1;
  uVar1 = (param_2[1] >> 0x10) * (*param_2 & 0xffff);
  local_20 = (*param_2 >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = uVar1 + (param_2[1] & 0xffff) * (*param_2 >> 0x10);
  if (uVar2 < uVar1) {
    local_20 = local_20 + 0x10000;
  }
  local_20 = (uVar2 >> 0x10) + local_20;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (param_2[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_20 = local_20 + 1;
  }
  local_10 = (uint)(local_20 < 0);
  local_c = local_20 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  uVar2 = uVar1 * 2 + local_1c;
  if ((uVar2 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  uVar1 = local_c;
  param_1[1] = uVar2;
  uVar2 = param_2[1] & 0xffff;
  uVar3 = param_2[1] >> 0x10;
  local_24 = (uVar3 * uVar2 >> 0xf) + uVar3 * uVar3;
  uVar3 = uVar3 * uVar2 * 0x20000;
  uVar2 = uVar3 + uVar2 * uVar2;
  if (uVar2 < uVar3) {
    local_24 = local_24 + 1;
  }
  local_c = local_24;
  if (uVar2 + uVar1 < uVar2) {
    local_c = local_24 + 1;
  }
  local_10 = local_c + local_10;
  local_14 = (uint)(local_10 < local_c);
  uVar3 = (param_2[2] >> 0x10) * (*param_2 & 0xffff);
  local_28 = (*param_2 >> 0x10) * (param_2[2] >> 0x10);
  uVar4 = uVar3 + (param_2[2] & 0xffff) * (*param_2 >> 0x10);
  if (uVar4 < uVar3) {
    local_28 = local_28 + 0x10000;
  }
  local_28 = (uVar4 >> 0x10) + local_28;
  uVar3 = uVar4 * 0x10000 + (*param_2 & 0xffff) * (param_2[2] & 0xffff);
  if (uVar3 < uVar4 * 0x10000) {
    local_28 = local_28 + 1;
  }
  if (local_28 < 0) {
    local_14 = local_14 + 1;
  }
  local_c = local_28 * 2;
  if ((int)uVar3 < 0) {
    local_c = local_c + 1;
  }
  uVar1 = uVar3 * 2 + uVar2 + uVar1;
  if ((uVar1 < uVar3 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[2] = uVar1;
  uVar1 = (param_2[3] >> 0x10) * (*param_2 & 0xffff);
  local_2c = (*param_2 >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (*param_2 >> 0x10);
  if (uVar2 < uVar1) {
    local_2c = local_2c + 0x10000;
  }
  local_2c = (uVar2 >> 0x10) + local_2c;
  uVar1 = uVar2 * 0x10000 + (*param_2 & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_2c = local_2c + 1;
  }
  local_18 = (uint)(local_2c < 0);
  local_c = local_2c * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[2] >> 0x10) * (param_2[1] & 0xffff);
  local_30 = (param_2[1] >> 0x10) * (param_2[2] >> 0x10);
  uVar2 = uVar1 + (param_2[2] & 0xffff) * (param_2[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_30 = local_30 + 0x10000;
  }
  local_30 = (uVar2 >> 0x10) + local_30;
  uVar1 = uVar2 * 0x10000 + (param_2[1] & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_30 = local_30 + 1;
  }
  if (local_30 < 0) {
    local_18 = local_18 + 1;
  }
  local_c = local_30 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  param_1[3] = local_10;
  uVar1 = param_2[2] & 0xffff;
  uVar2 = param_2[2] >> 0x10;
  local_34 = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
  uVar2 = uVar2 * uVar1 * 0x20000;
  uVar1 = uVar2 + uVar1 * uVar1;
  if (uVar1 < uVar2) {
    local_34 = local_34 + 1;
  }
  local_c = local_34;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_34 + 1;
  }
  local_18 = local_c + local_18;
  local_10 = (uint)(local_18 < local_c);
  uVar1 = (param_2[3] >> 0x10) * (param_2[1] & 0xffff);
  local_38 = (param_2[1] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_2[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_38 = local_38 + 0x10000;
  }
  local_38 = (uVar2 >> 0x10) + local_38;
  uVar1 = uVar2 * 0x10000 + (param_2[1] & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_38 = local_38 + 1;
  }
  if (local_38 < 0) {
    local_10 = local_10 + 1;
  }
  local_c = local_38 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_14 = uVar1 * 2 + local_14;
  if ((local_14 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[4] >> 0x10) * (*param_2 & 0xffff);
  local_3c = (*param_2 >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (*param_2 >> 0x10);
  if (uVar2 < uVar1) {
    local_3c = local_3c + 0x10000;
  }
  local_3c = (uVar2 >> 0x10) + local_3c;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (*param_2 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_3c = local_3c + 1;
  }
  if (local_3c < 0) {
    local_10 = local_10 + 1;
  }
  local_c = local_3c * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_14 = uVar1 * 2 + local_14;
  if ((local_14 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  param_1[4] = local_14;
  uVar1 = (param_2[5] >> 0x10) * (*param_2 & 0xffff);
  local_40 = (*param_2 >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (*param_2 >> 0x10);
  if (uVar2 < uVar1) {
    local_40 = local_40 + 0x10000;
  }
  local_40 = (uVar2 >> 0x10) + local_40;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (*param_2 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_40 = local_40 + 1;
  }
  local_14 = (uint)(local_40 < 0);
  local_c = local_40 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_18 = uVar1 * 2 + local_18;
  if ((local_18 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[4] >> 0x10) * (param_2[1] & 0xffff);
  local_44 = (param_2[1] >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (param_2[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_44 = local_44 + 0x10000;
  }
  local_44 = (uVar2 >> 0x10) + local_44;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (param_2[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_44 = local_44 + 1;
  }
  if (local_44 < 0) {
    local_14 = local_14 + 1;
  }
  local_c = local_44 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_18 = uVar1 * 2 + local_18;
  if ((local_18 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[3] >> 0x10) * (param_2[2] & 0xffff);
  local_48 = (param_2[2] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = uVar1 + (param_2[3] & 0xffff) * (param_2[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_48 = local_48 + 0x10000;
  }
  local_48 = (uVar2 >> 0x10) + local_48;
  uVar1 = uVar2 * 0x10000 + (param_2[3] & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_48 = local_48 + 1;
  }
  if (local_48 < 0) {
    local_14 = local_14 + 1;
  }
  local_c = local_48 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_18 = uVar1 * 2 + local_18;
  if ((local_18 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[5] = local_18;
  uVar1 = param_2[3] & 0xffff;
  uVar2 = param_2[3] >> 0x10;
  local_4c = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
  uVar2 = uVar2 * uVar1 * 0x20000;
  uVar1 = uVar2 + uVar1 * uVar1;
  if (uVar1 < uVar2) {
    local_4c = local_4c + 1;
  }
  local_c = local_4c;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_4c + 1;
  }
  local_14 = local_c + local_14;
  local_18 = (uint)(local_14 < local_c);
  uVar1 = (param_2[4] >> 0x10) * (param_2[2] & 0xffff);
  local_50 = (param_2[2] >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (param_2[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_50 = local_50 + 0x10000;
  }
  local_50 = (uVar2 >> 0x10) + local_50;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_50 = local_50 + 1;
  }
  if (local_50 < 0) {
    local_18 = local_18 + 1;
  }
  local_c = local_50 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[5] >> 0x10) * (param_2[1] & 0xffff);
  local_54 = (param_2[1] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_2[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_54 = local_54 + 0x10000;
  }
  local_54 = (uVar2 >> 0x10) + local_54;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_2[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_54 = local_54 + 1;
  }
  if (local_54 < 0) {
    local_18 = local_18 + 1;
  }
  local_c = local_54 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[6] >> 0x10) * (*param_2 & 0xffff);
  local_58 = (*param_2 >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (*param_2 >> 0x10);
  if (uVar2 < uVar1) {
    local_58 = local_58 + 0x10000;
  }
  local_58 = (uVar2 >> 0x10) + local_58;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (*param_2 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_58 = local_58 + 1;
  }
  if (local_58 < 0) {
    local_18 = local_18 + 1;
  }
  local_c = local_58 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  param_1[6] = local_10;
  uVar1 = (param_2[7] >> 0x10) * (*param_2 & 0xffff);
  local_5c = (*param_2 >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (*param_2 >> 0x10);
  if (uVar2 < uVar1) {
    local_5c = local_5c + 0x10000;
  }
  local_5c = (uVar2 >> 0x10) + local_5c;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (*param_2 & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_5c = local_5c + 1;
  }
  local_10 = (uint)(local_5c < 0);
  local_c = local_5c * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_14 = uVar1 * 2 + local_14;
  if ((local_14 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[6] >> 0x10) * (param_2[1] & 0xffff);
  local_60 = (param_2[1] >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_2[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_60 = local_60 + 0x10000;
  }
  local_60 = (uVar2 >> 0x10) + local_60;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_2[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_60 = local_60 + 1;
  }
  if (local_60 < 0) {
    local_10 = local_10 + 1;
  }
  local_c = local_60 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_14 = uVar1 * 2 + local_14;
  if ((local_14 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[5] >> 0x10) * (param_2[2] & 0xffff);
  local_64 = (param_2[2] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_2[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_64 = local_64 + 0x10000;
  }
  local_64 = (uVar2 >> 0x10) + local_64;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_64 = local_64 + 1;
  }
  if (local_64 < 0) {
    local_10 = local_10 + 1;
  }
  local_c = local_64 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_14 = uVar1 * 2 + local_14;
  if ((local_14 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[4] >> 0x10) * (param_2[3] & 0xffff);
  local_68 = (param_2[3] >> 0x10) * (param_2[4] >> 0x10);
  uVar2 = uVar1 + (param_2[4] & 0xffff) * (param_2[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_68 = local_68 + 0x10000;
  }
  local_68 = (uVar2 >> 0x10) + local_68;
  uVar1 = uVar2 * 0x10000 + (param_2[4] & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_68 = local_68 + 1;
  }
  if (local_68 < 0) {
    local_10 = local_10 + 1;
  }
  local_c = local_68 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_14 = uVar1 * 2 + local_14;
  if ((local_14 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  param_1[7] = local_14;
  uVar1 = param_2[4] & 0xffff;
  uVar2 = param_2[4] >> 0x10;
  local_6c = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
  uVar2 = uVar2 * uVar1 * 0x20000;
  uVar1 = uVar2 + uVar1 * uVar1;
  if (uVar1 < uVar2) {
    local_6c = local_6c + 1;
  }
  local_c = local_6c;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_6c + 1;
  }
  local_10 = local_c + local_10;
  local_14 = (uint)(local_10 < local_c);
  uVar1 = (param_2[5] >> 0x10) * (param_2[3] & 0xffff);
  local_70 = (param_2[3] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_2[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_70 = local_70 + 0x10000;
  }
  local_70 = (uVar2 >> 0x10) + local_70;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_70 = local_70 + 1;
  }
  if (local_70 < 0) {
    local_14 = local_14 + 1;
  }
  local_c = local_70 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_18 = uVar1 * 2 + local_18;
  if ((local_18 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[6] >> 0x10) * (param_2[2] & 0xffff);
  local_74 = (param_2[2] >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_2[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_74 = local_74 + 0x10000;
  }
  local_74 = (uVar2 >> 0x10) + local_74;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_74 = local_74 + 1;
  }
  if (local_74 < 0) {
    local_14 = local_14 + 1;
  }
  local_c = local_74 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_18 = uVar1 * 2 + local_18;
  if ((local_18 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[7] >> 0x10) * (param_2[1] & 0xffff);
  local_78 = (param_2[1] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_2[1] >> 0x10);
  if (uVar2 < uVar1) {
    local_78 = local_78 + 0x10000;
  }
  local_78 = (uVar2 >> 0x10) + local_78;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_2[1] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_78 = local_78 + 1;
  }
  if (local_78 < 0) {
    local_14 = local_14 + 1;
  }
  local_c = local_78 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_18 = uVar1 * 2 + local_18;
  if ((local_18 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[8] = local_18;
  uVar1 = (param_2[7] >> 0x10) * (param_2[2] & 0xffff);
  local_7c = (param_2[2] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_2[2] >> 0x10);
  if (uVar2 < uVar1) {
    local_7c = local_7c + 0x10000;
  }
  local_7c = (uVar2 >> 0x10) + local_7c;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_2[2] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_7c = local_7c + 1;
  }
  local_18 = (uint)(local_7c < 0);
  local_c = local_7c * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[6] >> 0x10) * (param_2[3] & 0xffff);
  local_80 = (param_2[3] >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_2[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_80 = local_80 + 0x10000;
  }
  local_80 = (uVar2 >> 0x10) + local_80;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_80 = local_80 + 1;
  }
  if (local_80 < 0) {
    local_18 = local_18 + 1;
  }
  local_c = local_80 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  uVar1 = (param_2[5] >> 0x10) * (param_2[4] & 0xffff);
  local_84 = (param_2[4] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = uVar1 + (param_2[5] & 0xffff) * (param_2[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_84 = local_84 + 0x10000;
  }
  local_84 = (uVar2 >> 0x10) + local_84;
  uVar1 = uVar2 * 0x10000 + (param_2[5] & 0xffff) * (param_2[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_84 = local_84 + 1;
  }
  if (local_84 < 0) {
    local_18 = local_18 + 1;
  }
  local_c = local_84 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  param_1[9] = local_10;
  uVar1 = param_2[5] & 0xffff;
  uVar2 = param_2[5] >> 0x10;
  local_88 = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
  uVar2 = uVar2 * uVar1 * 0x20000;
  uVar1 = uVar2 + uVar1 * uVar1;
  if (uVar1 < uVar2) {
    local_88 = local_88 + 1;
  }
  local_c = local_88;
  local_14 = uVar1 + local_14;
  if (local_14 < uVar1) {
    local_c = local_88 + 1;
  }
  local_18 = local_c + local_18;
  local_10 = (uint)(local_18 < local_c);
  uVar1 = (param_2[6] >> 0x10) * (param_2[4] & 0xffff);
  local_8c = (param_2[4] >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_2[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_8c = local_8c + 0x10000;
  }
  local_8c = (uVar2 >> 0x10) + local_8c;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_2[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_8c = local_8c + 1;
  }
  if (local_8c < 0) {
    local_10 = local_10 + 1;
  }
  local_c = local_8c * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_14 = uVar1 * 2 + local_14;
  if ((local_14 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  uVar1 = (param_2[7] >> 0x10) * (param_2[3] & 0xffff);
  local_90 = (param_2[3] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_2[3] >> 0x10);
  if (uVar2 < uVar1) {
    local_90 = local_90 + 0x10000;
  }
  local_90 = (uVar2 >> 0x10) + local_90;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_2[3] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_90 = local_90 + 1;
  }
  if (local_90 < 0) {
    local_10 = local_10 + 1;
  }
  local_c = local_90 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_14 = uVar1 * 2 + local_14;
  if ((local_14 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  param_1[10] = local_14;
  uVar1 = (param_2[7] >> 0x10) * (param_2[4] & 0xffff);
  local_94 = (param_2[4] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_2[4] >> 0x10);
  if (uVar2 < uVar1) {
    local_94 = local_94 + 0x10000;
  }
  local_94 = (uVar2 >> 0x10) + local_94;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_2[4] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_94 = local_94 + 1;
  }
  local_14 = (uint)(local_94 < 0);
  local_c = local_94 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_18 = uVar1 * 2 + local_18;
  if ((local_18 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  uVar1 = (param_2[6] >> 0x10) * (param_2[5] & 0xffff);
  local_98 = (param_2[5] >> 0x10) * (param_2[6] >> 0x10);
  uVar2 = uVar1 + (param_2[6] & 0xffff) * (param_2[5] >> 0x10);
  if (uVar2 < uVar1) {
    local_98 = local_98 + 0x10000;
  }
  local_98 = (uVar2 >> 0x10) + local_98;
  uVar1 = uVar2 * 0x10000 + (param_2[6] & 0xffff) * (param_2[5] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_98 = local_98 + 1;
  }
  if (local_98 < 0) {
    local_14 = local_14 + 1;
  }
  local_c = local_98 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_18 = uVar1 * 2 + local_18;
  if ((local_18 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_14 = local_14 + 1;
  }
  local_10 = local_c + local_10;
  if (local_10 < local_c) {
    local_14 = local_14 + 1;
  }
  param_1[0xb] = local_18;
  uVar1 = param_2[6] & 0xffff;
  uVar2 = param_2[6] >> 0x10;
  local_9c = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
  uVar2 = uVar2 * uVar1 * 0x20000;
  uVar1 = uVar2 + uVar1 * uVar1;
  if (uVar1 < uVar2) {
    local_9c = local_9c + 1;
  }
  local_c = local_9c;
  local_10 = uVar1 + local_10;
  if (local_10 < uVar1) {
    local_c = local_9c + 1;
  }
  local_14 = local_c + local_14;
  local_18 = (uint)(local_14 < local_c);
  uVar1 = (param_2[7] >> 0x10) * (param_2[5] & 0xffff);
  local_a0 = (param_2[5] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_2[5] >> 0x10);
  if (uVar2 < uVar1) {
    local_a0 = local_a0 + 0x10000;
  }
  local_a0 = (uVar2 >> 0x10) + local_a0;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_2[5] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_a0 = local_a0 + 1;
  }
  if (local_a0 < 0) {
    local_18 = local_18 + 1;
  }
  local_c = local_a0 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_10 = uVar1 * 2 + local_10;
  if ((local_10 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_18 = local_18 + 1;
  }
  local_14 = local_c + local_14;
  if (local_14 < local_c) {
    local_18 = local_18 + 1;
  }
  param_1[0xc] = local_10;
  uVar1 = (param_2[7] >> 0x10) * (param_2[6] & 0xffff);
  local_a4 = (param_2[6] >> 0x10) * (param_2[7] >> 0x10);
  uVar2 = uVar1 + (param_2[7] & 0xffff) * (param_2[6] >> 0x10);
  if (uVar2 < uVar1) {
    local_a4 = local_a4 + 0x10000;
  }
  local_a4 = (uVar2 >> 0x10) + local_a4;
  uVar1 = uVar2 * 0x10000 + (param_2[7] & 0xffff) * (param_2[6] & 0xffff);
  if (uVar1 < uVar2 * 0x10000) {
    local_a4 = local_a4 + 1;
  }
  local_10 = (uint)(local_a4 < 0);
  local_c = local_a4 * 2;
  if ((int)uVar1 < 0) {
    local_c = local_c + 1;
  }
  local_14 = uVar1 * 2 + local_14;
  if ((local_14 < uVar1 * 2) && (local_c = local_c + 1, local_c == 0)) {
    local_10 = local_10 + 1;
  }
  local_18 = local_c + local_18;
  if (local_18 < local_c) {
    local_10 = local_10 + 1;
  }
  param_1[0xd] = local_14;
  uVar1 = param_2[7] & 0xffff;
  uVar2 = param_2[7] >> 0x10;
  local_a8 = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
  uVar2 = uVar2 * uVar1 * 0x20000;
  uVar1 = uVar2 + uVar1 * uVar1;
  if (uVar1 < uVar2) {
    local_a8 = local_a8 + 1;
  }
  local_c = local_a8;
  local_18 = uVar1 + local_18;
  if (local_18 < uVar1) {
    local_c = local_a8 + 1;
  }
  param_1[0xe] = local_18;
  param_1[0xf] = local_c + local_10;
  return;
}
