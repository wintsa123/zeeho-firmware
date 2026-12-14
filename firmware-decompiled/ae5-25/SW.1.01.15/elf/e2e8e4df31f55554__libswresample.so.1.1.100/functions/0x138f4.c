// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000138f4
// 地址：0x138f4
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_000138f4(float *param_1,short *param_2,int param_3,int param_4,float *param_5)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;

  pfVar5 = (float *)((int)param_5 + param_4 * -3);
  if (param_1 < pfVar5) {
    if (param_4 == 1) {
      pfVar4 = param_1;
      pfVar6 = (float *)((int)param_1 + 2);
      do {
        sVar3 = *param_2;
        psVar2 = param_2 + param_3;
        fVar9 = (float)VectorSignedToFloat((int)*(short *)((int)param_2 + param_3),
                                           (byte)(in_fpscr >> 0x16) & 3);
        psVar1 = (short *)((int)param_2 + param_3 * 3);
        param_1 = pfVar4 + 1;
        param_2 = param_2 + param_3 * 2;
        fVar8 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar4 = fVar8 * 3.0517578e-05;
        *(float *)((int)pfVar4 + 1) = fVar9 * 3.0517578e-05;
        *pfVar6 = fVar10 * 3.0517578e-05;
        *(float *)((int)pfVar6 + 1) = fVar11 * 3.0517578e-05;
        pfVar4 = param_1;
        pfVar6 = pfVar6 + 1;
      } while (param_1 < pfVar5);
    }
    else {
      pfVar4 = (float *)(param_4 * 2 + (int)param_1);
      do {
        sVar3 = *param_2;
        psVar2 = param_2 + param_3;
        pfVar7 = (float *)((int)param_1 + param_4);
        fVar9 = (float)VectorSignedToFloat((int)*(short *)((int)param_2 + param_3),
                                           (byte)(in_fpscr >> 0x16) & 3);
        psVar1 = (short *)((int)param_2 + param_3 * 3);
        param_2 = param_2 + param_3 * 2;
        pfVar6 = (float *)((int)pfVar4 + param_4);
        fVar8 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
        *param_1 = fVar8 * 3.0517578e-05;
        param_1 = param_1 + param_4;
        *pfVar7 = fVar9 * 3.0517578e-05;
        *pfVar4 = fVar10 * 3.0517578e-05;
        pfVar4 = pfVar4 + param_4;
        *pfVar6 = fVar11 * 3.0517578e-05;
      } while (param_1 < pfVar5);
    }
  }
  for (; param_1 < param_5; param_1 = (float *)((int)param_1 + param_4)) {
    sVar3 = *param_2;
    param_2 = (short *)((int)param_2 + param_3);
    fVar8 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
    *param_1 = fVar8 * 3.0517578e-05;
  }
  return;
}
