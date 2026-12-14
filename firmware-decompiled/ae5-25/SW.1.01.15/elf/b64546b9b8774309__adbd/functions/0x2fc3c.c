// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xffff、0xfffffffc、0x10000，返回处理结果。
// 名称：FUN_0002fc3c
// 地址：0x2fc3c
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002fc3c(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_9c;
  uint *local_98;
  uint *local_94;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  local_c = 0;
  if ((int)param_3 < 1) {
    local_c = 0;
  }
  else {
    uVar1 = param_4 & 0xffff;
    param_4 = param_4 >> 0x10;
    local_98 = param_2;
    local_94 = param_1;
    for (local_9c = param_3; (local_9c & 0xfffffffc) != 0; local_9c = local_9c - 4) {
      uVar2 = *local_98 & 0xffff;
      local_14 = *local_98 >> 0x10;
      uVar3 = local_14 * uVar1;
      local_14 = param_4 * local_14;
      uVar4 = uVar3 + uVar2 * param_4;
      if (uVar4 < uVar3) {
        local_14 = local_14 + 0x10000;
      }
      local_14 = (uVar4 >> 0x10) + local_14;
      uVar2 = uVar4 * 0x10000 + uVar1 * uVar2;
      if (uVar2 < uVar4 * 0x10000) {
        local_14 = local_14 + 1;
      }
      local_10 = local_14;
      uVar2 = local_c + uVar2;
      if (uVar2 < local_c) {
        local_10 = local_14 + 1;
      }
      uVar2 = *local_94 + uVar2;
      if (uVar2 < *local_94) {
        local_10 = local_10 + 1;
      }
      *local_94 = uVar2;
      uVar2 = local_98[1] & 0xffff;
      local_1c = local_98[1] >> 0x10;
      uVar3 = local_1c * uVar1;
      local_1c = param_4 * local_1c;
      uVar4 = uVar3 + uVar2 * param_4;
      if (uVar4 < uVar3) {
        local_1c = local_1c + 0x10000;
      }
      local_1c = (uVar4 >> 0x10) + local_1c;
      uVar2 = uVar4 * 0x10000 + uVar1 * uVar2;
      if (uVar2 < uVar4 * 0x10000) {
        local_1c = local_1c + 1;
      }
      local_18 = local_1c;
      uVar2 = local_10 + uVar2;
      if (uVar2 < local_10) {
        local_18 = local_1c + 1;
      }
      uVar2 = local_94[1] + uVar2;
      if (uVar2 < local_94[1]) {
        local_18 = local_18 + 1;
      }
      local_94[1] = uVar2;
      uVar2 = local_98[2] & 0xffff;
      local_24 = local_98[2] >> 0x10;
      uVar3 = local_24 * uVar1;
      local_24 = param_4 * local_24;
      uVar4 = uVar3 + uVar2 * param_4;
      if (uVar4 < uVar3) {
        local_24 = local_24 + 0x10000;
      }
      local_24 = (uVar4 >> 0x10) + local_24;
      uVar2 = uVar4 * 0x10000 + uVar1 * uVar2;
      if (uVar2 < uVar4 * 0x10000) {
        local_24 = local_24 + 1;
      }
      local_20 = local_24;
      uVar2 = local_18 + uVar2;
      if (uVar2 < local_18) {
        local_20 = local_24 + 1;
      }
      uVar2 = local_94[2] + uVar2;
      if (uVar2 < local_94[2]) {
        local_20 = local_20 + 1;
      }
      local_94[2] = uVar2;
      uVar2 = local_98[3] & 0xffff;
      local_2c = local_98[3] >> 0x10;
      uVar3 = local_2c * uVar1;
      local_2c = param_4 * local_2c;
      uVar4 = uVar3 + uVar2 * param_4;
      if (uVar4 < uVar3) {
        local_2c = local_2c + 0x10000;
      }
      local_2c = (uVar4 >> 0x10) + local_2c;
      uVar2 = uVar4 * 0x10000 + uVar1 * uVar2;
      if (uVar2 < uVar4 * 0x10000) {
        local_2c = local_2c + 1;
      }
      local_28 = local_2c;
      uVar2 = local_20 + uVar2;
      if (uVar2 < local_20) {
        local_28 = local_2c + 1;
      }
      uVar2 = local_94[3] + uVar2;
      if (uVar2 < local_94[3]) {
        local_28 = local_28 + 1;
      }
      local_c = local_28;
      local_94[3] = uVar2;
      local_98 = local_98 + 4;
      local_94 = local_94 + 4;
    }
    for (; local_9c != 0; local_9c = local_9c - 1) {
      uVar2 = *local_98 & 0xffff;
      local_34 = *local_98 >> 0x10;
      uVar3 = local_34 * uVar1;
      local_34 = param_4 * local_34;
      uVar4 = uVar3 + uVar2 * param_4;
      if (uVar4 < uVar3) {
        local_34 = local_34 + 0x10000;
      }
      local_34 = (uVar4 >> 0x10) + local_34;
      uVar2 = uVar4 * 0x10000 + uVar1 * uVar2;
      if (uVar2 < uVar4 * 0x10000) {
        local_34 = local_34 + 1;
      }
      local_30 = local_34;
      uVar2 = local_c + uVar2;
      if (uVar2 < local_c) {
        local_30 = local_34 + 1;
      }
      uVar2 = *local_94 + uVar2;
      if (uVar2 < *local_94) {
        local_30 = local_30 + 1;
      }
      local_c = local_30;
      *local_94 = uVar2;
      local_98 = local_98 + 1;
      local_94 = local_94 + 1;
    }
  }
  return local_c;
}
