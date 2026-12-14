// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_0015b430
// 地址：0x15b430
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015b430(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  if (param_2 == 1) {
    iVar10 = 4;
    iVar8 = 8;
    iVar4 = (uint)param_1[6] + (uint)param_1[3] + (uint)param_1[4] + (uint)param_1[5];
    iVar6 = ((uint)param_1[-1] + (uint)*param_1 + (uint)param_1[1] + (uint)param_1[2]) * 2;
    iVar1 = (uint)param_1[0xe] + (uint)param_1[0xb] + (uint)param_1[0xc] + (uint)param_1[0xd];
    iVar3 = (uint)param_1[9] + (uint)param_1[8] + (uint)param_1[7] + (uint)param_1[10];
    iVar2 = iVar4;
  }
  else {
    iVar10 = param_2 * 4;
    iVar8 = param_2 * 8;
    iVar1 = (uint)param_1[param_2 * 0xf + -1] +
            (uint)param_1[param_2 * 0xe + -1] +
            (uint)param_1[param_2 * 0xd + -1] + (uint)param_1[param_2 * 0xc + -1];
    iVar3 = (uint)param_1[param_2 * 0xb + -1] +
            (uint)param_1[param_2 * 10 + -1] +
            (uint)param_1[param_2 * 9 + -1] + (uint)param_1[iVar8 + -1];
    iVar6 = (uint)param_1[param_2 * 3 + -1] + (uint)param_1[3 - param_2] +
            (uint)param_1[-1] + (uint)param_1[-param_2] +
            (uint)param_1[1 - param_2] + (uint)param_1[param_2 + -1] +
            (uint)param_1[param_2 * 2 + -1] + (uint)param_1[2 - param_2];
    iVar4 = (uint)param_1[param_2 * 5 + -1] + (uint)param_1[iVar10 + -1] +
            (uint)param_1[param_2 * 6 + -1] + (uint)param_1[param_2 * 7 + -1];
    iVar2 = (uint)param_1[4 - param_2] + (uint)param_1[5 - param_2] + (uint)param_1[6 - param_2] +
            (uint)param_1[7 - param_2];
  }
  iVar8 = iVar8 + param_2;
  iVar11 = (iVar6 + 4 >> 3) * 0x1010101;
  iVar12 = (iVar2 + 2 >> 2) * 0x1010101;
  iVar6 = (iVar4 + iVar2 + 4 >> 3) * 0x1010101;
  iVar9 = (iVar3 + iVar2 + 4 >> 3) * 0x1010101;
  *(int *)param_1 = iVar11;
  iVar3 = (iVar3 + 2 >> 2) * 0x1010101;
  *(int *)(param_1 + 4) = iVar12;
  iVar2 = (iVar1 + iVar2 + 4 >> 3) * 0x1010101;
  *(int *)(param_1 + param_2) = iVar11;
  iVar4 = (iVar4 + 2 >> 2) * 0x1010101;
  *(int *)(param_1 + param_2 + 4) = iVar12;
  iVar1 = (iVar1 + 2 >> 2) * 0x1010101;
  *(int *)(param_1 + param_2 * 2) = iVar11;
  iVar7 = iVar10 + param_2;
  *(int *)(param_1 + param_2 * 2 + 4) = iVar12;
  iVar5 = param_2 + iVar7;
  *(int *)(param_1 + param_2 * 3) = iVar11;
  iVar11 = param_2 + iVar8;
  *(int *)(param_1 + param_2 * 3 + 4) = iVar12;
  *(int *)(param_1 + param_2 * 4) = iVar4;
  *(int *)(param_1 + iVar10 + 4) = iVar6;
  *(int *)(param_1 + iVar7) = iVar4;
  *(int *)(param_1 + iVar7 + 4) = iVar6;
  *(int *)(param_1 + iVar5) = iVar4;
  *(int *)(param_1 + iVar5 + 4) = iVar6;
  *(int *)(param_1 + param_2 + iVar5) = iVar4;
  *(int *)(param_1 + param_2 + iVar5 + 4) = iVar6;
  *(int *)(param_1 + param_2 * 4 + iVar10) = iVar3;
  *(int *)(param_1 + iVar10 * 2 + 4) = iVar9;
  *(int *)(param_1 + iVar8) = iVar3;
  *(int *)(param_1 + iVar8 + 4) = iVar9;
  *(int *)(param_1 + iVar11) = iVar3;
  *(int *)(param_1 + iVar11 + 4) = iVar9;
  *(int *)(param_1 + param_2 + iVar11) = iVar3;
  *(int *)(param_1 + param_2 + iVar11 + 4) = iVar9;
  *(int *)(param_1 + param_2 * 4 + iVar10 * 2) = iVar1;
  *(int *)(param_1 + iVar10 * 3 + 4) = iVar2;
  *(int *)(param_1 + param_2 * 0xd) = iVar1;
  *(int *)(param_1 + param_2 * 0xd + 4) = iVar2;
  *(int *)(param_1 + param_2 * 0xe) = iVar1;
  *(int *)(param_1 + param_2 * 0xe + 4) = iVar2;
  *(int *)(param_1 + param_2 * 0xf) = iVar1;
  *(int *)(param_1 + param_2 * 0xf + 4) = iVar2;
  return;
}
