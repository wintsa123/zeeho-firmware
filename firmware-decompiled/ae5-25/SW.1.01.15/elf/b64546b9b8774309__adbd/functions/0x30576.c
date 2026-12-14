// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xfffffffc、0xffff、0x20000。
// 名称：FUN_00030576
// 地址：0x30576
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00030576(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_54;
  uint *local_50;
  uint *local_4c;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  local_54 = param_3;
  local_50 = param_2;
  local_4c = param_1;
  if (0 < (int)param_3) {
    for (; (local_54 & 0xfffffffc) != 0; local_54 = local_54 - 4) {
      uVar1 = *local_50 & 0xffff;
      uVar2 = *local_50 >> 0x10;
      local_c = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
      uVar2 = uVar2 * uVar1 * 0x20000;
      uVar1 = uVar2 + uVar1 * uVar1;
      if (uVar1 < uVar2) {
        local_c = local_c + 1;
      }
      *local_4c = uVar1;
      local_4c[1] = local_c;
      uVar1 = local_50[1] & 0xffff;
      uVar2 = local_50[1] >> 0x10;
      local_10 = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
      uVar2 = uVar2 * uVar1 * 0x20000;
      uVar1 = uVar2 + uVar1 * uVar1;
      if (uVar1 < uVar2) {
        local_10 = local_10 + 1;
      }
      local_4c[2] = uVar1;
      local_4c[3] = local_10;
      uVar1 = local_50[2] & 0xffff;
      uVar2 = local_50[2] >> 0x10;
      local_14 = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
      uVar2 = uVar2 * uVar1 * 0x20000;
      uVar1 = uVar2 + uVar1 * uVar1;
      if (uVar1 < uVar2) {
        local_14 = local_14 + 1;
      }
      local_4c[4] = uVar1;
      local_4c[5] = local_14;
      uVar1 = local_50[3] & 0xffff;
      uVar2 = local_50[3] >> 0x10;
      local_18 = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
      uVar2 = uVar2 * uVar1 * 0x20000;
      uVar1 = uVar2 + uVar1 * uVar1;
      if (uVar1 < uVar2) {
        local_18 = local_18 + 1;
      }
      local_4c[6] = uVar1;
      local_4c[7] = local_18;
      local_50 = local_50 + 4;
      local_4c = local_4c + 8;
    }
    for (; local_54 != 0; local_54 = local_54 - 1) {
      uVar1 = *local_50 & 0xffff;
      uVar2 = *local_50 >> 0x10;
      local_1c = (uVar2 * uVar1 >> 0xf) + uVar2 * uVar2;
      uVar2 = uVar2 * uVar1 * 0x20000;
      uVar1 = uVar2 + uVar1 * uVar1;
      if (uVar1 < uVar2) {
        local_1c = local_1c + 1;
      }
      *local_4c = uVar1;
      local_4c[1] = local_1c;
      local_50 = local_50 + 1;
      local_4c = local_4c + 2;
    }
  }
  return;
}
