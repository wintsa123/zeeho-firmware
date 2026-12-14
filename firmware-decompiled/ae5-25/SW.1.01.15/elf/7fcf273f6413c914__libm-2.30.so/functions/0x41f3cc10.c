// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41f3cc10
// 地址：0x41f3cc10
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3cc10(double *param_1)

{
  double in_d0;
  double in_d1;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;

  dVar1 = in_d0 * in_d0 + (in_d0 + in_d0) * in_d1;
  dVar3 = (in_d0 - in_d0 * 134217729.0) + in_d0 * 134217729.0;
  dVar6 = in_d0 - dVar3;
  dVar8 = dVar3 * dVar6 + dVar3 * dVar6;
  dVar4 = dVar3 * dVar3 + dVar8;
  dVar8 = in_d0 * in_d1 + in_d0 * in_d1 + (dVar3 * dVar3 - dVar4) + dVar8 + dVar6 * dVar6;
  dVar1 = ((((((dVar1 * 0.007947025040072742 + 0.00836387371937758) * dVar1 + 0.009762238656816696)
              * dVar1 + 0.011551791438485243) * dVar1 + 0.013964843843786694) * dVar1 +
           0.017352764422456823) * dVar1 + 0.02237215909091179) * dVar1;
  dVar9 = dVar4 + dVar8;
  dVar8 = (dVar4 - dVar9) + dVar8;
  dVar4 = dVar1 + 0.030381944444444437;
  if (ABS(dVar1) <= 0.030381944444444437) {
    dVar1 = (0.030381944444444437 - dVar4) + dVar1 + 0.0 + -1.2669108566898312e-19;
  }
  else {
    dVar1 = (dVar1 - dVar4) + 0.030381944444444437 + -1.2669108566898312e-19 + 0.0;
  }
  dVar7 = dVar1 + dVar4;
  dVar5 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
  dVar2 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
  dVar10 = dVar9 - dVar2;
  dVar13 = (dVar7 - dVar5) * dVar2 + dVar5 * dVar10;
  dVar11 = dVar5 * dVar2 + dVar13;
  dVar1 = dVar8 * dVar7 + ((dVar4 - dVar7) + dVar1) * dVar9 +
          (dVar5 * dVar2 - dVar11) + dVar13 + (dVar7 - dVar5) * dVar10;
  dVar4 = dVar11 + dVar1;
  dVar1 = (dVar11 - dVar4) + dVar1;
  dVar5 = dVar4 + 0.044642857142857144;
  if (ABS(dVar4) <= 0.044642857142857144) {
    dVar1 = (0.044642857142857144 - dVar5) + dVar4 + dVar1 + -9.791173457414722e-19;
  }
  else {
    dVar1 = (dVar4 - dVar5) + 0.044642857142857144 + -9.791173457414722e-19 + dVar1;
  }
  dVar7 = dVar1 + dVar5;
  dVar11 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
  dVar13 = dVar2 * (dVar7 - dVar11) + dVar10 * dVar11;
  dVar4 = dVar2 * dVar11 + dVar13;
  dVar1 = dVar8 * dVar7 + ((dVar5 - dVar7) + dVar1) * dVar9 +
          (dVar2 * dVar11 - dVar4) + dVar13 + dVar10 * (dVar7 - dVar11);
  dVar5 = dVar4 + dVar1;
  dVar1 = (dVar4 - dVar5) + dVar1;
  dVar4 = dVar5 + 0.075;
  if (ABS(dVar5) <= 0.075) {
    dVar1 = (0.075 - dVar4) + dVar5 + dVar1 + 2.77554728865089e-18;
  }
  else {
    dVar1 = (dVar5 - dVar4) + 0.075 + 2.77554728865089e-18 + dVar1;
  }
  dVar5 = dVar1 + dVar4;
  dVar7 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
  dVar13 = dVar2 * (dVar5 - dVar7) + dVar10 * dVar7;
  dVar11 = dVar2 * dVar7 + dVar13;
  dVar1 = dVar8 * dVar5 + ((dVar4 - dVar5) + dVar1) * dVar9 +
          (dVar2 * dVar7 - dVar11) + dVar13 + dVar10 * (dVar5 - dVar7);
  dVar5 = dVar11 + dVar1;
  dVar1 = (dVar11 - dVar5) + dVar1;
  dVar4 = dVar5 + 0.16666666666666666;
  if (ABS(dVar5) <= 0.16666666666666666) {
    dVar1 = (0.16666666666666666 - dVar4) + dVar5 + dVar1 + 9.251858541975385e-18;
  }
  else {
    dVar1 = (dVar5 - dVar4) + 0.16666666666666666 + 9.251858541975385e-18 + dVar1;
  }
  dVar7 = dVar1 + dVar4;
  dVar11 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
  dVar12 = dVar2 * (dVar7 - dVar11) + dVar10 * dVar11;
  dVar13 = dVar2 * dVar11 + dVar12;
  dVar5 = ABS(in_d0);
  dVar1 = dVar8 * dVar7 + ((dVar4 - dVar7) + dVar1) * dVar9 +
          (dVar2 * dVar11 - dVar13) + dVar12 + dVar10 * (dVar7 - dVar11);
  dVar4 = dVar13 + dVar1;
  dVar8 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
  dVar2 = dVar3 * (dVar4 - dVar8) + dVar6 * dVar8;
  dVar9 = dVar3 * dVar8 + dVar2;
  dVar1 = in_d1 * dVar4 + ((dVar13 - dVar4) + dVar1) * in_d0 +
          (dVar3 * dVar8 - dVar9) + dVar2 + dVar6 * (dVar4 - dVar8);
  dVar8 = dVar9 + dVar1;
  dVar4 = in_d0 + dVar8;
  dVar3 = ABS(dVar8);
  if (dVar3 <= dVar5) {
    dVar6 = (in_d0 - dVar4) + dVar8;
  }
  else {
    in_d0 = (dVar8 - dVar4) + in_d0;
    dVar6 = dVar3;
  }
  dVar1 = (dVar9 - dVar8) + dVar1;
  if (dVar5 < dVar3) {
    dVar1 = in_d0 + in_d1 + dVar1;
  }
  else {
    dVar1 = dVar6 + dVar1 + in_d1;
  }
  *param_1 = dVar1 + dVar4;
  param_1[1] = (dVar4 - (dVar1 + dVar4)) + dVar1;
  return;
}
