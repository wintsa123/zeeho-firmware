// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_0015b01c
// 地址：0x15b01c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015b01c(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_2 == 1) {
    iVar4 = 4;
    iVar3 = 2;
    iVar1 = (uint)param_1[6] + (uint)param_1[5] + (uint)param_1[4] + (uint)param_1[3];
    iVar2 = (uint)param_1[2] + (uint)param_1[-1] + (uint)*param_1 + (uint)param_1[1];
  }
  else {
    iVar3 = param_2 * 2;
    iVar4 = param_2 * 4;
    iVar2 = (uint)param_1[param_2 * 3 + -1] +
            (uint)param_1[param_2 + -1] + (uint)param_1[-1] + (uint)param_1[param_2 * 2 + -1];
    iVar1 = (uint)param_1[param_2 * 7 + -1] +
            (uint)param_1[param_2 * 6 + -1] +
            (uint)param_1[iVar4 + -1] + (uint)param_1[param_2 * 5 + -1];
  }
  iVar2 = (iVar2 + 2 >> 2) * 0x1010101;
  iVar5 = iVar4 + param_2;
  iVar1 = (iVar1 + 2 >> 2) * 0x1010101;
  iVar6 = param_2 + iVar5;
  *(int *)param_1 = iVar2;
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + param_2) = iVar2;
  *(int *)(param_1 + param_2 + 4) = iVar2;
  *(int *)(param_1 + param_2 * 2) = iVar2;
  *(int *)(param_1 + iVar3 + 4) = iVar2;
  *(int *)(param_1 + param_2 + iVar3) = iVar2;
  *(int *)(param_1 + param_2 + iVar3 + 4) = iVar2;
  *(int *)(param_1 + param_2 * 4) = iVar1;
  *(int *)(param_1 + iVar4 + 4) = iVar1;
  *(int *)(param_1 + iVar5) = iVar1;
  *(int *)(param_1 + iVar5 + 4) = iVar1;
  *(int *)(param_1 + iVar6) = iVar1;
  *(int *)(param_1 + iVar6 + 4) = iVar1;
  *(int *)(param_1 + iVar6 + param_2) = iVar1;
  *(int *)(param_1 + iVar6 + param_2 + 4) = iVar1;
  return;
}
