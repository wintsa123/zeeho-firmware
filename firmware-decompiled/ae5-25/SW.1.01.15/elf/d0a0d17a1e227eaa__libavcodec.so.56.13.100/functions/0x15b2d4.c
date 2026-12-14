// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_0015b2d4
// 地址：0x15b2d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015b2d4(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_2 == 1) {
    iVar4 = 4;
    iVar5 = 2;
    iVar1 = (uint)param_1[6] + (uint)param_1[5] + (uint)param_1[4] + (uint)param_1[3];
    iVar2 = ((uint)param_1[-1] + (uint)*param_1 + (uint)param_1[1] + (uint)param_1[2]) * 2;
    iVar6 = iVar1;
  }
  else {
    iVar5 = param_2 * 2;
    iVar4 = param_2 * 4;
    iVar2 = (uint)param_1[param_2 * 3 + -1] + (uint)param_1[3 - param_2] +
            (uint)param_1[param_2 * 2 + -1] + (uint)param_1[2 - param_2] +
            (uint)param_1[1 - param_2] + (uint)param_1[param_2 + -1] +
            (uint)param_1[-param_2] + (uint)param_1[-1];
    iVar6 = (uint)param_1[param_2 * 7 + -1] +
            (uint)param_1[param_2 * 6 + -1] +
            (uint)param_1[iVar4 + -1] + (uint)param_1[param_2 * 5 + -1];
    iVar1 = (uint)param_1[7 - param_2] +
            (uint)param_1[4 - param_2] + (uint)param_1[5 - param_2] + (uint)param_1[6 - param_2];
  }
  iVar3 = (iVar2 + 4 >> 3) * 0x1010101;
  iVar2 = (iVar1 + 2 >> 2) * 0x1010101;
  iVar1 = (iVar6 + iVar1 + 4 >> 3) * 0x1010101;
  iVar6 = (iVar6 + 2 >> 2) * 0x1010101;
  iVar8 = iVar4 + param_2;
  *(int *)param_1 = iVar3;
  *(int *)(param_1 + 4) = iVar2;
  iVar7 = param_2 + iVar8;
  *(int *)(param_1 + param_2) = iVar3;
  *(int *)(param_1 + param_2 + 4) = iVar2;
  *(int *)(param_1 + param_2 * 2) = iVar3;
  *(int *)(param_1 + iVar5 + 4) = iVar2;
  *(int *)(param_1 + iVar5 + param_2) = iVar3;
  *(int *)(param_1 + iVar5 + param_2 + 4) = iVar2;
  *(int *)(param_1 + param_2 * 4) = iVar6;
  *(int *)(param_1 + iVar4 + 4) = iVar1;
  *(int *)(param_1 + iVar8) = iVar6;
  *(int *)(param_1 + iVar8 + 4) = iVar1;
  *(int *)(param_1 + iVar7) = iVar6;
  *(int *)(param_1 + iVar7 + 4) = iVar1;
  *(int *)(param_1 + param_2 + iVar7) = iVar6;
  *(int *)(param_1 + param_2 + iVar7 + 4) = iVar1;
  return;
}
