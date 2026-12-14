// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000e3d24
// 地址：0xe3d24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e3d24(short *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  sVar1 = param_1[4];
  iVar7 = (int)*param_1 - (int)param_1[2] >> 1;
  iVar9 = (int)*param_1 + (int)param_1[2] >> 1;
  iVar5 = (int)param_1[6] + (int)sVar1 >> 1;
  param_1[4] = (short)(iVar9 - iVar5 >> 1);
  iVar8 = (int)param_1[1] - (int)param_1[3] >> 1;
  iVar3 = (int)param_1[6] - (int)sVar1 >> 1;
  iVar4 = (int)param_1[1] + (int)param_1[3] >> 1;
  iVar2 = (int)param_1[5] + (int)param_1[7] >> 1;
  iVar6 = (int)param_1[5] - (int)param_1[7] >> 1;
  *param_1 = (short)(iVar9 + iVar5 >> 1);
  param_1[7] = (short)(iVar8 - iVar3 >> 1);
  param_1[3] = (short)(iVar3 + iVar8 >> 1);
  param_1[6] = (short)(iVar7 - iVar6 >> 1);
  param_1[2] = (short)(iVar6 + iVar7 >> 1);
  param_1[1] = (short)(iVar4 + iVar2 >> 1);
  param_1[5] = (short)(iVar4 - iVar2 >> 1);
  return;
}
