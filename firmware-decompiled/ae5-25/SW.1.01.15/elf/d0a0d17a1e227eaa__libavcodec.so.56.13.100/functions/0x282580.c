// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00282580
// 地址：0x282580
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00282580(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined2 auStack_90 [64];

  if (param_4 < 1) {
    return;
  }
  pbVar4 = (byte *)(param_3 + -1);
  pbVar3 = pbVar4;
  do {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    iVar5 = (int)(short)(ushort)bVar1;
    uVar2 = *(undefined2 *)(param_1 + iVar5 * 2);
    *(undefined2 *)(param_1 + iVar5 * 2) = 0;
    auStack_90[bVar1] = uVar2;
  } while ((byte *)(param_3 + param_4) != pbVar3);
  do {
    pbVar4 = pbVar4 + 1;
    *(undefined2 *)(param_1 + (uint)*(byte *)(param_2 + (uint)*pbVar4) * 2) = auStack_90[*pbVar4];
  } while ((byte *)(param_3 + param_4) != pbVar4);
  return;
}
