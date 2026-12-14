// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xfffffffc，返回处理结果。
// 名称：FUN_00030922
// 地址：0x30922
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_00030922(uint *param_1,int *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint local_28;
  int *local_24;
  int *local_20;
  uint *local_1c;
  uint local_c;

  if ((int)param_4 < 1) {
    local_c = 0;
  }
  else {
    local_c = 0;
    local_24 = param_3;
    local_20 = param_2;
    local_1c = param_1;
    for (local_28 = param_4; (local_28 & 0xfffffffc) != 0; local_28 = local_28 - 4) {
      uVar2 = local_c + *local_20;
      uVar1 = (uint)(uVar2 < local_c) + (uint)(*local_24 + uVar2 < uVar2);
      *local_1c = *local_24 + uVar2;
      uVar2 = uVar1 + local_20[1];
      uVar1 = (uint)(uVar2 < uVar1) + (uint)(local_24[1] + uVar2 < uVar2);
      local_1c[1] = local_24[1] + uVar2;
      uVar2 = uVar1 + local_20[2];
      uVar1 = (uint)(uVar2 < uVar1) + (uint)(local_24[2] + uVar2 < uVar2);
      local_1c[2] = local_24[2] + uVar2;
      uVar2 = uVar1 + local_20[3];
      local_c = (uint)(uVar2 < uVar1) + (uint)(local_24[3] + uVar2 < uVar2);
      local_1c[3] = local_24[3] + uVar2;
      local_20 = local_20 + 4;
      local_24 = local_24 + 4;
      local_1c = local_1c + 4;
    }
    for (; local_28 != 0; local_28 = local_28 - 1) {
      uVar2 = local_c + *local_20;
      local_c = (uint)(uVar2 < local_c) + (uint)(*local_24 + uVar2 < uVar2);
      *local_1c = *local_24 + uVar2;
      local_20 = local_20 + 1;
      local_24 = local_24 + 1;
      local_1c = local_1c + 1;
    }
  }
  return local_c;
}
