// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d488，读写参数对象字段，使用常量 0x400。
// 名称：FUN_00166ce4
// 地址：0x166ce4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00166ce4(undefined1 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  pbVar5 = param_1 + -param_2;
  iVar1 = param_2 * 2;
  iVar8 = 0x400 - (uint)(byte)param_1[~param_2];
  iVar6 = (uint)(byte)param_1[-1] + iVar8;
  iVar4 = param_2 * 3;
  iVar2 = param_2 * 4;
  *param_1 = (&DAT_0045d488)[(uint)*pbVar5 + iVar6];
  iVar3 = param_2 * 5;
  param_1[1] = (&DAT_0045d488)[(uint)pbVar5[1] + iVar6];
  param_1[2] = (&DAT_0045d488)[(uint)pbVar5[2] + iVar6];
  param_1[3] = (&DAT_0045d488)[(uint)pbVar5[3] + iVar6];
  param_1[4] = (&DAT_0045d488)[(uint)pbVar5[4] + iVar6];
  param_1[5] = (&DAT_0045d488)[(uint)pbVar5[5] + iVar6];
  param_1[6] = (&DAT_0045d488)[(uint)pbVar5[6] + iVar6];
  param_1[7] = (&DAT_0045d488)[(uint)pbVar5[7] + iVar6];
  iVar6 = (uint)(byte)param_1[param_2 - 1] + iVar8;
  param_1[param_2] = (&DAT_0045d488)[(uint)*pbVar5 + iVar6];
  param_1[param_2 + 1] = (&DAT_0045d488)[(uint)pbVar5[1] + iVar6];
  param_1[param_2 + 2] = (&DAT_0045d488)[(uint)pbVar5[2] + iVar6];
  param_1[param_2 + 3] = (&DAT_0045d488)[(uint)pbVar5[3] + iVar6];
  param_1[param_2 + 4] = (&DAT_0045d488)[(uint)pbVar5[4] + iVar6];
  param_1[param_2 + 5] = (&DAT_0045d488)[(uint)pbVar5[5] + iVar6];
  param_1[param_2 + 6] = (&DAT_0045d488)[(uint)pbVar5[6] + iVar6];
  param_1[param_2 + 7] = (&DAT_0045d488)[(uint)pbVar5[7] + iVar6];
  iVar7 = (uint)(byte)param_1[iVar1 + -1] + iVar8;
  param_1[param_2 * 2] = (&DAT_0045d488)[(uint)*pbVar5 + iVar7];
  iVar6 = param_2 * 6;
  param_1[iVar1 + 1] = (&DAT_0045d488)[(uint)pbVar5[1] + iVar7];
  param_1[iVar1 + 2] = (&DAT_0045d488)[(uint)pbVar5[2] + iVar7];
  param_1[iVar1 + 3] = (&DAT_0045d488)[(uint)pbVar5[3] + iVar7];
  param_1[iVar1 + 4] = (&DAT_0045d488)[(uint)pbVar5[4] + iVar7];
  param_1[iVar1 + 5] = (&DAT_0045d488)[(uint)pbVar5[5] + iVar7];
  param_1[iVar1 + 6] = (&DAT_0045d488)[(uint)pbVar5[6] + iVar7];
  param_1[iVar1 + 7] = (&DAT_0045d488)[(uint)pbVar5[7] + iVar7];
  iVar7 = (uint)(byte)param_1[iVar4 + -1] + iVar8;
  param_1[param_2 * 3] = (&DAT_0045d488)[(uint)*pbVar5 + iVar7];
  iVar1 = param_2 * 7;
  param_1[iVar4 + 1] = (&DAT_0045d488)[(uint)pbVar5[1] + iVar7];
  param_1[iVar4 + 2] = (&DAT_0045d488)[(uint)pbVar5[2] + iVar7];
  param_1[iVar4 + 3] = (&DAT_0045d488)[(uint)pbVar5[3] + iVar7];
  param_1[iVar4 + 4] = (&DAT_0045d488)[(uint)pbVar5[4] + iVar7];
  param_1[iVar4 + 5] = (&DAT_0045d488)[(uint)pbVar5[5] + iVar7];
  param_1[iVar4 + 6] = (&DAT_0045d488)[(uint)pbVar5[6] + iVar7];
  param_1[iVar4 + 7] = (&DAT_0045d488)[(uint)pbVar5[7] + iVar7];
  iVar4 = (uint)(byte)param_1[iVar2 + -1] + iVar8;
  param_1[param_2 * 4] = (&DAT_0045d488)[(uint)*pbVar5 + iVar4];
  param_1[iVar2 + 1] = (&DAT_0045d488)[(uint)pbVar5[1] + iVar4];
  param_1[iVar2 + 2] = (&DAT_0045d488)[(uint)pbVar5[2] + iVar4];
  param_1[iVar2 + 3] = (&DAT_0045d488)[(uint)pbVar5[3] + iVar4];
  param_1[iVar2 + 4] = (&DAT_0045d488)[(uint)pbVar5[4] + iVar4];
  param_1[iVar2 + 5] = (&DAT_0045d488)[(uint)pbVar5[5] + iVar4];
  param_1[iVar2 + 6] = (&DAT_0045d488)[(uint)pbVar5[6] + iVar4];
  param_1[iVar2 + 7] = (&DAT_0045d488)[(uint)pbVar5[7] + iVar4];
  iVar4 = (uint)(byte)param_1[iVar3 + -1] + iVar8;
  param_1[param_2 * 5] = (&DAT_0045d488)[(uint)*pbVar5 + iVar4];
  param_1[iVar3 + 1] = (&DAT_0045d488)[(uint)pbVar5[1] + iVar4];
  param_1[iVar3 + 2] = (&DAT_0045d488)[(uint)pbVar5[2] + iVar4];
  param_1[iVar3 + 3] = (&DAT_0045d488)[(uint)pbVar5[3] + iVar4];
  param_1[iVar3 + 4] = (&DAT_0045d488)[(uint)pbVar5[4] + iVar4];
  param_1[iVar3 + 5] = (&DAT_0045d488)[(uint)pbVar5[5] + iVar4];
  param_1[iVar3 + 6] = (&DAT_0045d488)[(uint)pbVar5[6] + iVar4];
  param_1[iVar3 + 7] = (&DAT_0045d488)[(uint)pbVar5[7] + iVar4];
  iVar4 = (uint)(byte)param_1[iVar6 + -1] + iVar8;
  param_1[param_2 * 6] = (&DAT_0045d488)[(uint)*pbVar5 + iVar4];
  param_1[iVar6 + 1] = (&DAT_0045d488)[(uint)pbVar5[1] + iVar4];
  param_1[iVar6 + 2] = (&DAT_0045d488)[(uint)pbVar5[2] + iVar4];
  param_1[iVar6 + 3] = (&DAT_0045d488)[(uint)pbVar5[3] + iVar4];
  param_1[iVar6 + 4] = (&DAT_0045d488)[(uint)pbVar5[4] + iVar4];
  param_1[iVar6 + 5] = (&DAT_0045d488)[(uint)pbVar5[5] + iVar4];
  param_1[iVar6 + 6] = (&DAT_0045d488)[(uint)pbVar5[6] + iVar4];
  param_1[iVar6 + 7] = (&DAT_0045d488)[(uint)pbVar5[7] + iVar4];
  iVar8 = iVar8 + (uint)(byte)param_1[iVar1 + -1];
  param_1[param_2 * 7] = (&DAT_0045d488)[(uint)*pbVar5 + iVar8];
  param_1[iVar1 + 1] = (&DAT_0045d488)[(uint)pbVar5[1] + iVar8];
  param_1[iVar1 + 2] = (&DAT_0045d488)[(uint)pbVar5[2] + iVar8];
  param_1[iVar1 + 3] = (&DAT_0045d488)[(uint)pbVar5[3] + iVar8];
  param_1[iVar1 + 4] = (&DAT_0045d488)[(uint)pbVar5[4] + iVar8];
  param_1[iVar1 + 5] = (&DAT_0045d488)[(uint)pbVar5[5] + iVar8];
  param_1[iVar1 + 6] = (&DAT_0045d488)[(uint)pbVar5[6] + iVar8];
  param_1[iVar1 + 7] = (&DAT_0045d488)[(uint)pbVar5[7] + iVar8];
  return;
}
