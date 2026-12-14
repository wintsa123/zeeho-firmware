// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xa18、0xa34、0xbebbb1b7。
// 名称：FUN_00309c30
// 地址：0x309c30
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00309c30(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined2 *puVar5;
  char *pcVar6;
  undefined2 *puVar7;
  int iVar8;
  char *pcVar9;
  undefined2 local_1c [4];

  param_2 = *(int *)(param_1 + 0xa18) * param_3 + param_2;
  puVar7 = (undefined2 *)(*(int *)(param_1 + 0xa34) + param_2 * 2);
  if (param_4 == 2) {
    puVar5 = *(undefined2 **)(param_1 + 4);
    if ((uint)(*(int *)(param_1 + 8) - (int)puVar5) < 8) {
      return 0xbebbb1b7;
    }
    *(undefined2 **)(param_1 + 4) = puVar5 + 1;
    *(undefined2 *)(*(int *)(param_1 + 0xa34) + param_2 * 2) = *puVar5;
    *(undefined2 **)(param_1 + 4) = puVar5 + 2;
    puVar7[1] = puVar5[1];
    *(undefined2 **)(param_1 + 4) = puVar5 + 3;
    puVar7[param_5] = puVar5[2];
    *(undefined2 **)(param_1 + 4) = puVar5 + 4;
    puVar7[param_5 + 1] = puVar5[3];
    return 0;
  }
  pbVar3 = *(byte **)(param_1 + 4);
  if ((uint)(*(int *)(param_1 + 8) - (int)pbVar3) < 5) {
    return 0xbebbb1b7;
  }
  *(byte **)(param_1 + 4) = pbVar3 + 1;
  bVar1 = *pbVar3;
  *(byte **)(param_1 + 4) = pbVar3 + 3;
  local_1c[1] = *(undefined2 *)(pbVar3 + 1);
  *(byte **)(param_1 + 4) = pbVar3 + 5;
  local_1c[0] = *(undefined2 *)(pbVar3 + 3);
  if (param_4 == 8) {
    param_5 = param_5 + -8;
    pcVar6 = (char *)(param_1 + (uint)bVar1 * 0x40 + 0x1c70);
  }
  else {
    param_5 = param_5 - param_4;
    pcVar6 = (char *)(param_1 + (bVar1 + 199) * 0x10);
    if (param_4 < 1) {
      return 0;
    }
  }
  iVar2 = param_4 << 1;
  iVar8 = 0;
  if (param_4 < 1) {
    iVar2 = 2;
  }
  do {
    iVar4 = 0;
    pcVar9 = pcVar6;
    puVar5 = puVar7;
    do {
      iVar4 = iVar4 + 1;
      *puVar5 = local_1c[*pcVar9];
      pcVar9 = pcVar9 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < param_4);
    iVar8 = iVar8 + 1;
    puVar7 = (undefined2 *)((int)puVar7 + iVar2 + param_5 * 2);
    iVar4 = param_4;
    if (param_4 < 1) {
      iVar4 = 1;
    }
    pcVar6 = pcVar6 + iVar4;
  } while (iVar8 < param_4);
  return 0;
}
