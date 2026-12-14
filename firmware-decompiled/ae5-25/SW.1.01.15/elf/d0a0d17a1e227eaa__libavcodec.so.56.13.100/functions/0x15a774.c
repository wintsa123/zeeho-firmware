// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_0015a774
// 地址：0x15a774
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015a774(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = param_2 * 2;
  iVar2 = param_2 * 3;
  iVar3 = param_2 * 5;
  iVar4 = param_2 * 6;
  iVar5 = param_2 * 7;
  iVar6 = param_2 * 9;
  iVar8 = ((int)((uint)*(byte *)((int)param_1 + (0xf - param_2)) +
                 (uint)*(byte *)((int)param_1 + (0xd - param_2)) +
                 (uint)*(byte *)((int)param_1 + (0xc - param_2)) +
                 (uint)*(byte *)((int)param_1 + (0xb - param_2)) +
                 (uint)*(byte *)((int)param_1 + (10 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (9 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (8 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (7 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (6 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (5 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (4 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (3 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (2 - param_2)) +
                 (uint)*(byte *)((int)param_1 - param_2) +
                 (uint)*(byte *)((int)param_1 + (1 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (0xe - param_2)) + 8) >> 4) * 0x1010101;
  iVar7 = param_2 * 10;
  *param_1 = iVar8;
  param_1[1] = iVar8;
  param_1[2] = iVar8;
  param_1[3] = iVar8;
  *(int *)((int)param_1 + param_2) = iVar8;
  *(int *)((int)param_1 + param_2 + 4) = iVar8;
  *(int *)((int)param_1 + param_2 + 8) = iVar8;
  *(int *)((int)param_1 + param_2 + 0xc) = iVar8;
  *(int *)((int)param_1 + param_2 * 2) = iVar8;
  *(int *)((int)param_1 + iVar1 + 4) = iVar8;
  *(int *)((int)param_1 + iVar1 + 8) = iVar8;
  *(int *)((int)param_1 + iVar1 + 0xc) = iVar8;
  *(int *)((int)param_1 + param_2 * 3) = iVar8;
  iVar1 = param_2 * 0xb;
  *(int *)((int)param_1 + iVar2 + 4) = iVar8;
  *(int *)((int)param_1 + iVar2 + 8) = iVar8;
  *(int *)((int)param_1 + iVar2 + 0xc) = iVar8;
  param_1[param_2] = iVar8;
  param_1[param_2 + 1] = iVar8;
  param_1[param_2 + 2] = iVar8;
  param_1[param_2 + 3] = iVar8;
  *(int *)((int)param_1 + param_2 * 5) = iVar8;
  *(int *)((int)param_1 + iVar3 + 4) = iVar8;
  *(int *)((int)param_1 + iVar3 + 8) = iVar8;
  *(int *)((int)param_1 + iVar3 + 0xc) = iVar8;
  *(int *)((int)param_1 + param_2 * 6) = iVar8;
  iVar2 = param_2 * 0xd;
  *(int *)((int)param_1 + iVar4 + 4) = iVar8;
  *(int *)((int)param_1 + iVar4 + 8) = iVar8;
  *(int *)((int)param_1 + iVar4 + 0xc) = iVar8;
  *(int *)((int)param_1 + param_2 * 7) = iVar8;
  *(int *)((int)param_1 + iVar5 + 4) = iVar8;
  *(int *)((int)param_1 + iVar5 + 8) = iVar8;
  *(int *)((int)param_1 + iVar5 + 0xc) = iVar8;
  param_1[param_2 * 2] = iVar8;
  param_1[param_2 * 2 + 1] = iVar8;
  param_1[param_2 * 2 + 2] = iVar8;
  param_1[param_2 * 2 + 3] = iVar8;
  *(int *)((int)param_1 + param_2 * 9) = iVar8;
  iVar3 = param_2 * 0xe;
  *(int *)((int)param_1 + iVar6 + 4) = iVar8;
  *(int *)((int)param_1 + iVar6 + 8) = iVar8;
  *(int *)((int)param_1 + iVar6 + 0xc) = iVar8;
  *(int *)((int)param_1 + param_2 * 10) = iVar8;
  *(int *)((int)param_1 + iVar7 + 4) = iVar8;
  *(int *)((int)param_1 + iVar7 + 8) = iVar8;
  *(int *)((int)param_1 + iVar7 + 0xc) = iVar8;
  *(int *)((int)param_1 + param_2 * 0xb) = iVar8;
  iVar4 = param_2 * 0xf;
  *(int *)((int)param_1 + iVar1 + 4) = iVar8;
  *(int *)((int)param_1 + iVar1 + 8) = iVar8;
  *(int *)((int)param_1 + iVar1 + 0xc) = iVar8;
  param_1[param_2 * 3] = iVar8;
  param_1[param_2 * 3 + 1] = iVar8;
  param_1[param_2 * 3 + 2] = iVar8;
  param_1[param_2 * 3 + 3] = iVar8;
  *(int *)((int)param_1 + param_2 * 0xd) = iVar8;
  *(int *)((int)param_1 + iVar2 + 4) = iVar8;
  *(int *)((int)param_1 + iVar2 + 8) = iVar8;
  *(int *)((int)param_1 + iVar2 + 0xc) = iVar8;
  *(int *)((int)param_1 + param_2 * 0xe) = iVar8;
  *(int *)((int)param_1 + iVar3 + 4) = iVar8;
  *(int *)((int)param_1 + iVar3 + 8) = iVar8;
  *(int *)((int)param_1 + iVar3 + 0xc) = iVar8;
  *(int *)((int)param_1 + param_2 * 0xf) = iVar8;
  *(int *)((int)param_1 + iVar4 + 4) = iVar8;
  *(int *)((int)param_1 + iVar4 + 8) = iVar8;
  *(int *)((int)param_1 + iVar4 + 0xc) = iVar8;
  return;
}
