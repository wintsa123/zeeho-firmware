// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008bb28
// 地址：0x8bb28
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008bb28(byte *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_30 [8];

  local_30[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = (uint)*param_2;
  local_30[0] = 0;
  local_30[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30[4] = 0;
  local_30[5] = local_30[1];
  local_30[6] = 0;
  local_30[7] = local_30[1];
  if (uVar2 == 0) {
    return 0;
  }
  uVar4 = (uint)*param_1;
  if (param_2[1] == 0) {
    if (uVar2 == uVar4) {
      pbVar3 = param_1;
      do {
        pbVar3 = pbVar3 + 1;
      } while (*pbVar3 == uVar2);
      return (int)pbVar3 - (int)param_1;
    }
    iVar1 = 0;
  }
  else {
    do {
      uVar6 = uVar2 >> 5;
      uVar5 = uVar2 & 0x1f;
      param_2 = param_2 + 1;
      uVar2 = (uint)*param_2;
      local_30[uVar6] = 1 << uVar5 | local_30[uVar6];
    } while (uVar2 != 0);
    pbVar3 = param_1;
    if (uVar4 == 0) {
      iVar1 = 0;
    }
    else {
      do {
        if ((1 << (uVar4 & 0x1f) & local_30[uVar4 >> 5]) == 0) break;
        pbVar3 = pbVar3 + 1;
        uVar4 = (uint)*pbVar3;
      } while (uVar4 != 0);
      iVar1 = (int)pbVar3 - (int)param_1;
    }
  }
  return iVar1;
}
