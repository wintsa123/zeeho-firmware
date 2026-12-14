// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077830
// 地址：0x77830
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00077830(float *param_1,float *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;

  if (0 < param_7) {
    if (param_4 != 1) {
      pfVar5 = param_1 + param_7;
      pfVar6 = param_2 + param_6;
      do {
        fVar10 = 0.0;
        pfVar2 = param_2;
        pfVar1 = param_2;
        pfVar3 = (float *)(param_3 + param_5 * 4);
        if (0 < param_6) {
          do {
            pfVar4 = pfVar1 + 1;
            fVar10 = fVar10 + *pfVar1 * *pfVar3 + (pfVar3 + param_4)[param_5 * -2] * pfVar2[-1];
            pfVar2 = pfVar2 + -1;
            pfVar1 = pfVar4;
            pfVar3 = pfVar3 + param_4;
          } while (pfVar4 != pfVar6);
        }
        *param_1 = fVar10;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        pfVar6 = pfVar6 + 1;
      } while (param_1 != pfVar5);
      return;
    }
    pfVar6 = param_1 + param_7;
    pfVar5 = param_2 + param_6;
    do {
      fVar10 = 0.0;
      if (0 < param_6) {
        pfVar1 = (float *)(param_3 + (1 - param_5) * 4);
        pfVar2 = param_2;
        pfVar3 = (float *)(param_3 + param_5 * 4);
        pfVar4 = param_2;
        do {
          fVar9 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          fVar7 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          fVar8 = *pfVar1;
          pfVar1 = pfVar1 + 1;
          pfVar2 = pfVar2 + -1;
          fVar10 = fVar10 + fVar7 * fVar9 + fVar8 * *pfVar2;
        } while (pfVar4 != pfVar5);
      }
      *param_1 = fVar10;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      pfVar5 = pfVar5 + 1;
    } while (param_1 != pfVar6);
  }
  return;
}
