// 功能：内部函数：作为内部辅助例程执行数据处理；调用 log10、VectorSignedToFloat、exp、ABS，包含循环遍历，读写参数对象字段。
// 名称：FUN_00084d68
// 地址：0x84d68
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00084d68(int param_1,int param_2,double *param_3,double *param_4)

{
  short *psVar1;
  double *pdVar2;
  double *pdVar3;
  uint in_fpscr;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;

  pdVar2 = (double *)(param_1 + 0x60);
  dVar5 = 0.0001;
  pdVar3 = (double *)(param_1 + 0x240);
  do {
    dVar6 = *pdVar2;
    pdVar2 = pdVar2 + 1;
    dVar5 = dVar5 + dVar6 * dVar6;
  } while (pdVar2 != pdVar3);
  dVar6 = 0.0001;
  pdVar2 = (double *)(param_1 + 0x420);
  do {
    dVar7 = *pdVar3;
    pdVar3 = pdVar3 + 1;
    dVar6 = dVar6 + dVar7 * dVar7;
  } while (pdVar3 != pdVar2);
  dVar7 = 0.0001;
  pdVar3 = (double *)(param_1 + 0x600);
  do {
    dVar8 = *pdVar2;
    pdVar2 = pdVar2 + 1;
    dVar7 = dVar7 + dVar8 * dVar8;
  } while (pdVar2 != pdVar3);
  dVar8 = 0.0001;
  do {
    dVar9 = *pdVar3;
    pdVar3 = pdVar3 + 1;
    dVar8 = dVar8 + dVar9 * dVar9;
  } while (pdVar3 != (double *)(param_1 + 0x7e0));
  dVar9 = log10(dVar8 / dVar7);
  dVar7 = log10(dVar7 / dVar6);
  dVar6 = log10(dVar6 / dVar5);
  dVar5 = log10(dVar5 / *param_3);
  psVar1 = (short *)(param_2 + -2);
  dVar10 = 0.0;
  do {
    psVar1 = psVar1 + 1;
    fVar4 = (float)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar10 = dVar10 + (double)(fVar4 * 0.00024414062);
  } while (psVar1 != (short *)(param_2 + 6));
  dVar10 = dVar10 * 0.25;
  dVar10 = exp(dVar10 * -200.0 * dVar10 * dVar10);
  dVar5 = exp((dVar10 * -1.4) /
              ((ABS(dVar9 * 10.0) + ABS(dVar7 * 10.0) + ABS(dVar6 * 10.0) + ABS(dVar5 * 10.0)) *
               0.25 * 0.4 + 1.0));
  *param_4 = dVar5 + 0.0;
  *param_3 = dVar8;
  return;
}
