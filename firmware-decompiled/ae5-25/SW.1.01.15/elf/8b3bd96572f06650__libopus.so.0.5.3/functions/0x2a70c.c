// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ff04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a70c
// 地址：0x2a70c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002a70c(int param_1,int param_2,int param_3,int param_4,int *param_5,uint param_6,
                 undefined4 param_7)

{
  int *piVar1;
  int *piVar2;
  short *psVar3;
  short *psVar5;
  short *psVar4;
  int iVar6;
  short *psVar7;
  short *psVar8;

  psVar8 = (short *)(param_1 + (param_4 + 0x7fffffff) * 2);
  if ((int)param_6 < 1) {
    if (0 < param_4) {
      piVar1 = param_5 + param_4;
      do {
        iVar6 = FUN_0002ff04(psVar8,param_2,param_3,param_7,param_4);
        psVar8 = psVar8 + -1;
        piVar2 = param_5 + 1;
        *param_5 = iVar6;
        param_5 = piVar2;
      } while (piVar2 != piVar1);
      return;
    }
  }
  else if (0 < param_4) {
    psVar3 = psVar8 + param_3;
    piVar1 = param_5;
    do {
      if (param_3 < 1) {
        iVar6 = 0;
      }
      else {
        psVar7 = (short *)(param_2 + -2);
        iVar6 = 0;
        psVar4 = psVar8;
        do {
          psVar5 = psVar4 + 1;
          psVar7 = psVar7 + 1;
          iVar6 = iVar6 + ((int)*psVar4 * (int)*psVar7 >> (param_6 & 0xff));
          psVar4 = psVar5;
        } while (psVar5 != psVar3);
      }
      piVar2 = piVar1 + 1;
      *piVar1 = iVar6;
      psVar8 = psVar8 + -1;
      psVar3 = psVar3 + -1;
      piVar1 = piVar2;
    } while (piVar2 != param_5 + param_4);
  }
  return;
}
