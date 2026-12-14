// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_0023dd00
// 地址：0x23dd00
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023dd00(short *param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;

  if (1 < param_5) {
    iVar5 = 0;
    psVar4 = param_1;
    do {
      psVar4 = psVar4 + 1;
      psVar3 = psVar4;
      do {
        psVar1 = psVar3 + -1;
        sVar2 = *psVar3;
        if (*psVar1 <= sVar2) break;
        *psVar3 = *psVar1;
        *psVar1 = sVar2;
        psVar3 = psVar1;
      } while (param_1 != psVar1);
      iVar5 = iVar5 + 1;
    } while (iVar5 != param_5 + -1);
  }
  if (0 < param_5) {
    psVar4 = param_1;
    do {
      iVar5 = (int)*psVar4;
      if (*psVar4 < param_3) {
        iVar5 = param_3;
      }
      psVar3 = psVar4 + 1;
      *psVar4 = (short)iVar5;
      param_3 = (short)iVar5 + param_2;
      psVar4 = psVar3;
    } while (psVar3 != param_1 + param_5);
  }
  if (param_1[param_5 + 0x7fffffff] <= param_4) {
    param_4 = (int)param_1[param_5 + 0x7fffffff];
  }
  param_1[param_5 + 0x7fffffff] = (short)param_4;
  return;
}
