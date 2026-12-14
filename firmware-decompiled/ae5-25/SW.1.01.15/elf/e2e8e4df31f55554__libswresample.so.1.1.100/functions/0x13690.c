// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013690
// 地址：0x13690
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013690(double *param_1,byte *param_2,int param_3,int param_4,double *param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  uint in_fpscr;
  double dVar8;

  pdVar5 = (double *)((int)param_5 + param_4 * -3);
  if (param_1 < pdVar5) {
    pbVar3 = param_2 + param_3 * 2;
    do {
      pdVar7 = (double *)((int)param_1 + param_4);
      pdVar6 = (double *)((int)param_1 + param_4 * 2);
      pdVar4 = (double *)(param_4 * 3 + (int)param_1);
      dVar8 = (double)VectorSignedToFloat(*param_2 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
      *param_1 = dVar8 * 0.0078125;
      param_1 = (double *)((int)param_1 + param_4 * 4);
      pbVar1 = param_2 + param_3;
      param_2 = param_2 + param_3 * 4;
      dVar8 = (double)VectorSignedToFloat(*pbVar1 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
      *pdVar7 = dVar8 * 0.0078125;
      dVar8 = (double)VectorSignedToFloat(*pbVar3 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
      *pdVar6 = dVar8 * 0.0078125;
      pbVar1 = pbVar3 + param_3;
      pbVar3 = pbVar3 + param_3 * 4;
      dVar8 = (double)VectorSignedToFloat(*pbVar1 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
      *pdVar4 = dVar8 * 0.0078125;
    } while (param_1 < pdVar5);
  }
  if (param_1 < param_5) {
    if (param_3 != 1) {
      do {
        bVar2 = *param_2;
        param_2 = param_2 + param_3;
        dVar8 = (double)VectorSignedToFloat(bVar2 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
        *param_1 = dVar8 * 0.0078125;
        param_1 = (double *)((int)param_1 + param_4);
      } while (param_1 < param_5);
      return;
    }
    do {
      dVar8 = (double)VectorSignedToFloat(*param_2 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
      *param_1 = dVar8 * 0.0078125;
      param_1 = (double *)((int)param_1 + param_4);
      param_2 = param_2 + 1;
    } while (param_1 < param_5);
  }
  return;
}
