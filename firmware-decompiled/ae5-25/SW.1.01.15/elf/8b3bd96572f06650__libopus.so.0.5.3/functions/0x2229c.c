// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002229c
// 地址：0x2229c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002229c(int param_1,short *param_2,int param_3,short param_4,int param_5)

{
  short *psVar2;
  short *psVar1;
  short *psVar3;
  short *psVar4;

  if (0 < param_5) {
    psVar4 = (short *)(param_3 + -2);
    psVar3 = (short *)(param_1 + -2);
    psVar1 = param_2;
    do {
      psVar2 = psVar1 + 1;
      psVar4 = psVar4 + 1;
      psVar3 = psVar3 + 1;
      *psVar3 = *psVar1 + (short)((int)(short)(*psVar4 - *psVar1) * (int)param_4 >> 2);
      psVar1 = psVar2;
    } while (psVar2 != param_2 + param_5);
  }
  return;
}
