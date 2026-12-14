// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000529fc
// 地址：0x529fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000529fc(float *param_1,short *param_2,int param_3)

{
  short *psVar2;
  short *psVar1;
  uint in_fpscr;
  float fVar3;
  float fVar4;

  if (param_3 != 0) {
    fVar3 = *param_1;
    psVar1 = param_2;
    do {
      psVar2 = psVar1 + 1;
      fVar4 = (float)VectorSignedToFloat((int)*psVar1 * (int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = fVar3 + fVar4;
      psVar1 = psVar2;
    } while (psVar2 != param_2 + param_3);
    *param_1 = fVar3;
  }
  param_1[1] = (float)((int)param_1[1] + param_3);
  return;
}
