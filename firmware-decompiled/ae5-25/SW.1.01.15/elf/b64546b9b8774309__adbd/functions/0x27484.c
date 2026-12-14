// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000275b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027484
// 地址：0x27484
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00027484(undefined4 *param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int local_28;
  byte *local_14;
  uint local_10;
  uint local_c;

  pbVar4 = (byte *)*param_1;
  if (param_2 == 0) {
    local_c = 0;
  }
  else {
    local_c = 0x20;
  }
  local_c = param_5 & 0xc0 | local_c;
  bVar1 = (byte)local_c;
  if (param_4 < 0x1f) {
    local_14 = pbVar4 + 1;
    *pbVar4 = bVar1 | (byte)param_4 & 0x1f;
  }
  else {
    *pbVar4 = bVar1 | 0x1f;
    local_c = 0;
    for (local_10 = param_4; uVar2 = local_c, 0 < (int)local_10; local_10 = (int)local_10 >> 7) {
      local_c = local_c + 1;
    }
    local_10 = local_c;
    local_28 = param_4;
    while (uVar3 = local_c - 1, 0 < (int)local_c) {
      pbVar4[local_c] = (byte)local_28 & 0x7f;
      if (uVar3 != uVar2 - 1) {
        pbVar4[local_c] = pbVar4[local_c] | 0x80;
      }
      local_28 = local_28 >> 7;
      local_c = uVar3;
    }
    local_14 = pbVar4 + uVar2 + 1;
    local_c = uVar3;
  }
  if (param_2 == 2) {
    *local_14 = 0x80;
    local_14 = local_14 + 1;
  }
  else {
    FUN_000275b8(&local_14,param_3);
  }
  *param_1 = local_14;
  return;
}
