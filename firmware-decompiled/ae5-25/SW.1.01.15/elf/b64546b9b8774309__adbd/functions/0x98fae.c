// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009850c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00098fae
// 地址：0x98fae
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00098fae(byte *param_1,int param_2,int param_3,code *param_4,undefined4 param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int local_18;
  byte *local_14;
  uint local_10;
  int local_c;

  local_18 = param_2;
  local_14 = param_1;
  do {
    if (local_18 == 0) {
      return 1;
    }
    if (param_3 == 0x1001) {
      local_10 = (uint)*local_14;
      local_18 = local_18 + -1;
      local_14 = local_14 + 1;
    }
    else if (param_3 == 0x1002) {
      pbVar2 = local_14 + 1;
      bVar1 = *local_14;
      local_14 = local_14 + 2;
      local_10 = (uint)CONCAT11(bVar1,*pbVar2);
      local_18 = local_18 + -2;
    }
    else if (param_3 == 0x1004) {
      pbVar2 = local_14 + 1;
      bVar1 = *local_14;
      pbVar3 = local_14 + 2;
      pbVar4 = local_14 + 3;
      local_14 = local_14 + 4;
      local_10 = (uint)bVar1 << 0x18 | (uint)*pbVar2 << 0x10 | (uint)*pbVar3 << 8 | (uint)*pbVar4;
      local_18 = local_18 + -4;
    }
    else {
      local_c = FUN_0009850c(local_14,local_18,&local_10);
      if (local_c < 0) {
        return -1;
      }
      local_18 = local_18 - local_c;
      local_14 = local_14 + local_c;
    }
  } while ((param_4 == (code *)0x0) || (local_c = (*param_4)(local_10,param_5), 0 < local_c));
  return local_c;
}
