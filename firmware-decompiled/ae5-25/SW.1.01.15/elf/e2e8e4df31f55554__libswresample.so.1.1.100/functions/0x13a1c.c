// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013a1c
// 地址：0x13a1c
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013a1c(double *param_1,short *param_2,int param_3,int param_4,double *param_5)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  double *pdVar5;
  double *pdVar6;
  short *psVar7;
  double *pdVar8;
  double *pdVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;

  pdVar8 = (double *)((int)param_5 + param_4 * -3);
  if (param_1 < pdVar8) {
    psVar7 = param_2 + param_3;
    do {
      psVar1 = (short *)((int)param_2 + param_3);
      pdVar9 = (double *)((int)param_1 + param_4);
      sVar3 = *param_2;
      param_2 = param_2 + param_3 * 2;
      sVar4 = *psVar7;
      psVar2 = (short *)((int)psVar7 + param_3);
      dVar12 = (double)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
      psVar7 = psVar7 + param_3 * 2;
      pdVar6 = (double *)((int)param_1 + param_4 * 2);
      dVar13 = (double)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar11 = (double)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
      pdVar5 = (double *)(param_4 * 3 + (int)param_1);
      dVar10 = (double)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
      *param_1 = dVar13 * 3.0517578125e-05;
      param_1 = (double *)((int)param_1 + param_4 * 4);
      *pdVar9 = dVar12 * 3.0517578125e-05;
      *pdVar6 = dVar11 * 3.0517578125e-05;
      *pdVar5 = dVar10 * 3.0517578125e-05;
    } while (param_1 < pdVar8);
  }
  for (; param_1 < param_5; param_1 = (double *)((int)param_1 + param_4)) {
    sVar3 = *param_2;
    param_2 = (short *)((int)param_2 + param_3);
    dVar10 = (double)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
    *param_1 = dVar10 * 3.0517578125e-05;
  }
  return;
}
