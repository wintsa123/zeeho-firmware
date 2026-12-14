// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014148
// 地址：0x14148
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00014148(int param_1,int param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;

  iVar2 = *(int *)(param_1 + 8);
  if (0 < iVar2) {
    iVar6 = *(int *)(param_1 + 0x60);
    piVar5 = (int *)(param_2 + -4);
    iVar3 = 0;
    psVar4 = *(short **)(param_1 + 0x18);
    do {
      pbVar1 = (byte *)(iVar2 * (param_4 + param_3 * 2 + -1) + iVar6 + iVar3);
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
      *piVar5 = (int)(((int)psVar4[1] - (int)*psVar4 << (param_3 & 0xff)) *
                     param_4 * (*pbVar1 + 0x40)) >> 2;
      iVar2 = *(int *)(param_1 + 8);
      psVar4 = psVar4 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}
