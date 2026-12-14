// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00236310
// 地址：0x236310
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00236310(short *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = (int)param_1[8] + (int)param_1[9];
  iVar3 = (int)(short)(*param_1 + 4) + (int)param_1[1];
  iVar2 = (int)(short)(*param_1 + 4) - (int)param_1[1];
  iVar1 = (int)param_1[8] - (int)param_1[9];
  *param_1 = (short)(iVar3 + iVar4 >> 3);
  param_1[8] = (short)(iVar3 - iVar4 >> 3);
  param_1[9] = (short)(iVar2 - iVar1 >> 3);
  param_1[1] = (short)(iVar2 + iVar1 >> 3);
  return;
}
