// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS，操作全局量 DAT_41f5f998、DAT_41f5f9a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41f3d710
// 地址：0x41f3d710
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3d710(double *param_1)

{
  int iVar1;
  double in_d0;
  double dVar2;
  double in_d1;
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
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;

  dVar2 = in_d0 - ((in_d0 + 52776558133248.0) - 52776558133248.0);
  dVar8 = dVar2 + in_d1;
  iVar1 = SUB84(in_d0 + 52776558133248.0,0) * 0x20;
  dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
  dVar7 = *(double *)(&DAT_41f5f9a8 + iVar1);
  dVar10 = *(double *)(&DAT_41f5f9b0 + iVar1);
  dVar6 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
  dVar14 = dVar8 - dVar6;
  dVar3 = dVar6 * dVar14 + dVar6 * dVar14;
  dVar18 = dVar6 * dVar6 + dVar3;
  dVar2 = (dVar2 - dVar8) + in_d1;
  dVar3 = dVar8 * dVar2 + dVar8 * dVar2 + (dVar6 * dVar6 - dVar18) + dVar3 + dVar14 * dVar14;
  dVar12 = dVar18 + dVar3;
  dVar5 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
  dVar9 = dVar12 - dVar5;
  dVar4 = dVar9 * -0.00019841261018882506 + dVar5 * -4.046451216634106e-14;
  dVar19 = dVar5 * -0.00019841261018882506 + dVar4;
  dVar3 = (dVar18 - dVar12) + dVar3;
  dVar18 = dVar3 * -0.00019841261022928957 + dVar12 * 1.2624077757871259e-20 +
           (dVar5 * -0.00019841261018882506 - dVar19) + dVar4 + dVar9 * -4.046451216634106e-14;
  dVar15 = dVar19 + dVar18;
  dVar18 = (dVar19 - dVar15) + dVar18;
  dVar4 = dVar15 + 0.008333333333332452;
  if (ABS(dVar15) <= 0.008333333333332452) {
    dVar18 = (0.008333333333332452 - dVar4) + dVar15 + dVar18 + -4.789999658698793e-19;
  }
  else {
    dVar18 = (dVar15 - dVar4) + 0.008333333333332452 + -4.789999658698793e-19 + dVar18;
  }
  dVar13 = dVar18 + dVar4;
  dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
  dVar15 = dVar9 * dVar19 + dVar5 * (dVar13 - dVar19);
  dVar16 = dVar5 * dVar19 + dVar15;
  dVar4 = dVar3 * dVar13 + ((dVar4 - dVar13) + dVar18) * dVar12 +
          (dVar5 * dVar19 - dVar16) + dVar15 + dVar9 * (dVar13 - dVar19);
  dVar18 = dVar16 + dVar4;
  dVar4 = (dVar16 - dVar18) + dVar4;
  dVar15 = dVar18 + -0.16666666666666666;
  if (ABS(dVar18) <= 0.16666666666666666) {
    dVar4 = (-0.16666666666666666 - dVar15) + dVar18 + dVar4 + -9.249036667778449e-18;
  }
  else {
    dVar4 = (dVar18 - dVar15) + -0.16666666666666666 + -9.249036667778449e-18 + dVar4;
  }
  dVar13 = dVar4 + dVar15;
  dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
  dVar18 = dVar9 * dVar19 + dVar5 * (dVar13 - dVar19);
  dVar17 = dVar5 * dVar19 + dVar18;
  dVar16 = ABS(dVar8);
  dVar18 = dVar3 * dVar13 + ((dVar15 - dVar13) + dVar4) * dVar12 +
           (dVar5 * dVar19 - dVar17) + dVar18 + dVar9 * (dVar13 - dVar19);
  dVar19 = dVar17 + dVar18;
  dVar15 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar4 = dVar14 * dVar15 + dVar6 * (dVar19 - dVar15);
  dVar13 = dVar6 * dVar15 + dVar4;
  dVar6 = dVar2 * dVar19 + ((dVar17 - dVar19) + dVar18) * dVar8 +
          (dVar6 * dVar15 - dVar13) + dVar4 + dVar14 * (dVar19 - dVar15);
  dVar4 = dVar13 + dVar6;
  dVar18 = dVar8 + dVar4;
  dVar14 = ABS(dVar4);
  dVar13 = dVar13 - dVar4;
  if (dVar16 < dVar14) {
    dVar4 = dVar4 - dVar18;
    dVar8 = dVar4 + dVar8;
  }
  dVar13 = dVar13 + dVar6;
  if (dVar14 <= dVar16) {
    dVar8 = (dVar8 - dVar18) + dVar4 + dVar13;
  }
  dVar8 = dVar8 + dVar2;
  dVar2 = dVar9 * -2.4801578547339886e-05 + dVar5 * -1.2020378385691442e-13;
  dVar4 = dVar5 * -2.4801578547339886e-05 + dVar2;
  if (dVar16 < dVar14) {
    dVar8 = dVar8 + dVar13;
  }
  dVar2 = dVar3 * -2.480157866754367e-05 + dVar12 * 3.5357416224857556e-22 +
          (dVar5 * -2.4801578547339886e-05 - dVar4) + dVar2 + dVar9 * -1.2020378385691442e-13;
  dVar6 = dVar8 + dVar18;
  dVar14 = dVar4 + dVar2;
  dVar2 = (dVar4 - dVar14) + dVar2;
  dVar4 = dVar14 + 0.0013888888888888055;
  if (ABS(dVar14) <= 0.0013888888888888055) {
    dVar2 = (0.0013888888888888055 - dVar4) + dVar14 + dVar2 + -1.6015133010194884e-20;
  }
  else {
    dVar2 = (dVar14 - dVar4) + 0.0013888888888888055 + -1.6015133010194884e-20 + dVar2;
  }
  dVar19 = dVar2 + dVar4;
  dVar15 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar14 = dVar9 * dVar15 + dVar5 * (dVar19 - dVar15);
  dVar13 = dVar5 * dVar15 + dVar14;
  dVar2 = dVar3 * dVar19 + ((dVar4 - dVar19) + dVar2) * dVar12 +
          (dVar5 * dVar15 - dVar13) + dVar14 + dVar9 * (dVar19 - dVar15);
  dVar4 = dVar13 + dVar2;
  dVar2 = (dVar13 - dVar4) + dVar2;
  dVar14 = dVar4 + -0.041666666666666664;
  if (ABS(dVar4) <= 0.041666666666666664) {
    dVar2 = (-0.041666666666666664 - dVar14) + dVar4 + dVar2 + -2.312711276085743e-18;
  }
  else {
    dVar2 = (dVar4 - dVar14) + -0.041666666666666664 + -2.312711276085743e-18 + dVar2;
  }
  dVar19 = dVar2 + dVar14;
  dVar15 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
  dVar4 = dVar9 * dVar15 + dVar5 * (dVar19 - dVar15);
  dVar13 = dVar5 * dVar15 + dVar4;
  dVar2 = dVar3 * dVar19 + ((dVar14 - dVar19) + dVar2) * dVar12 +
          (dVar5 * dVar15 - dVar13) + dVar4 + dVar9 * (dVar19 - dVar15);
  dVar14 = dVar13 + dVar2;
  dVar2 = (dVar13 - dVar14) + dVar2;
  dVar4 = dVar14 + 0.5;
  if (ABS(dVar14) <= 0.5) {
    dVar2 = (0.5 - dVar4) + dVar14 + dVar2 + -1.52640733300377e-28;
  }
  else {
    dVar2 = (dVar14 - dVar4) + 0.5 + -1.52640733300377e-28 + dVar2;
  }
  dVar13 = dVar2 + dVar4;
  dVar14 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
  dVar15 = dVar9 * dVar14 + dVar5 * (dVar13 - dVar14);
  dVar19 = dVar5 * dVar14 + dVar15;
  dVar15 = dVar3 * dVar13 + ((dVar4 - dVar13) + dVar2) * dVar12 +
           (dVar5 * dVar14 - dVar19) + dVar15 + dVar9 * (dVar13 - dVar14);
  dVar12 = dVar19 + dVar15;
  dVar5 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
  dVar13 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
  dVar9 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
  dVar14 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
  dVar3 = dVar9 * (dVar12 - dVar5) + (dVar7 - dVar9) * dVar5;
  dVar2 = dVar14 * (dVar11 - dVar13) + (dVar6 - dVar14) * dVar13;
  dVar4 = dVar9 * dVar5 + dVar3;
  dVar16 = dVar14 * dVar13 + dVar2;
  dVar3 = dVar10 * dVar12 + ((dVar19 - dVar12) + dVar15) * dVar7 +
          (dVar9 * dVar5 - dVar4) + dVar3 + (dVar7 - dVar9) * (dVar12 - dVar5);
  dVar2 = *(double *)(&DAT_41f5f9a0 + iVar1) * dVar6 + dVar11 * ((dVar18 - dVar6) + dVar8) +
          (dVar14 * dVar13 - dVar16) + dVar2 + (dVar6 - dVar14) * (dVar11 - dVar13);
  dVar8 = dVar4 + dVar3;
  dVar5 = dVar16 + dVar2;
  dVar3 = (dVar4 - dVar8) + dVar3;
  dVar4 = dVar5 + dVar8;
  if (ABS(dVar5) <= ABS(dVar8)) {
    dVar6 = (dVar8 - dVar4) + dVar5;
  }
  else {
    dVar6 = (dVar5 - dVar4) + dVar8;
  }
  dVar2 = (dVar16 - dVar5) + dVar2;
  if (ABS(dVar8) < ABS(dVar5)) {
    dVar2 = dVar6 + dVar3 + dVar2;
  }
  else {
    dVar2 = dVar6 + dVar2 + dVar3;
  }
  dVar3 = dVar2 + dVar4;
  dVar2 = (dVar4 - dVar3) + dVar2;
  dVar8 = dVar7 - dVar3;
  if (ABS(dVar3) < ABS(dVar7)) {
    dVar10 = (((dVar7 - dVar8) - dVar3) - dVar2) + dVar10;
  }
  else {
    dVar10 = ((dVar7 - (dVar3 + dVar8)) + dVar10) - dVar2;
  }
  *param_1 = dVar10 + dVar8;
  param_1[1] = (dVar8 - (dVar10 + dVar8)) + dVar10;
  return;
}
