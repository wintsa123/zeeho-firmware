// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4000、0x7fffffff。
// 名称：FUN_0001e130
// 地址：0x1e130
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001e130(short *param_1,int param_2,int param_3,short param_4,short param_5)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;

  param_2 = param_2 - param_3;
  if (0 < param_2) {
    psVar4 = param_1 + param_3 + -1;
    psVar3 = param_1;
    do {
      psVar4 = psVar4 + 1;
      sVar2 = *psVar4;
      sVar1 = *psVar3;
      *psVar4 = (short)((int)param_5 * (int)sVar1 + (int)param_4 * (int)sVar2 + 0x4000 >> 0xf);
      psVar5 = psVar3 + 1;
      *psVar3 = (short)((int)-param_5 * (int)sVar2 + (int)param_4 * (int)sVar1 + 0x4000 >> 0xf);
      psVar3 = psVar5;
    } while (psVar5 != param_1 + param_2);
  }
  param_2 = param_2 - param_3;
  param_1 = param_1 + param_2 + 0x7fffffff;
  if (0 < param_2) {
    psVar4 = param_1 + param_3 + 1;
    psVar3 = param_1;
    do {
      psVar4 = psVar4 + -1;
      sVar2 = *psVar4;
      sVar1 = *psVar3;
      *psVar4 = (short)((int)param_5 * (int)sVar1 + (int)param_4 * (int)sVar2 + 0x4000 >> 0xf);
      psVar5 = psVar3 + -1;
      *psVar3 = (short)((int)-param_5 * (int)sVar2 + (int)param_4 * (int)sVar1 + 0x4000 >> 0xf);
      psVar3 = psVar5;
    } while (psVar5 != param_1 + -param_2);
  }
  return;
}
