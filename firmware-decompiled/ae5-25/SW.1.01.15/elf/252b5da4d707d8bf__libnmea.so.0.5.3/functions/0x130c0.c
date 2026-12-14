// 功能：实现 nmea_distance_ellipsoid：中止执行流程或报告断言失败；调用 __assert_fail、sincos、tan、atan、SQRT，使用字符串 "from_pos != 0"，根据条件分支处理，包含循环遍历。
// 名称：nmea_distance_ellipsoid
// 地址：0x130c0
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_distance_ellipsoid(double *param_1,double *param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  double __x;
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
  double __x_00;
  double dVar20;
  double local_68;
  double local_60;

  if (param_1 == (double *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("from_pos != 0","src/gmath.c",0x78,"nmea_distance_ellipsoid");
  }
  if (param_2 == (double *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("to_pos != 0","src/gmath.c",0x79,"nmea_distance_ellipsoid");
  }
  dVar10 = *param_1;
  dVar8 = *param_2;
  if ((dVar10 == dVar8) && (param_1[1] == param_2[1])) {
    if (param_3 != (double *)0x0) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)((int)param_3 + 4) = 0;
    }
    uVar7 = 0;
    if (param_4 != (double *)0x0) {
      *param_4 = 0.0;
      return 0;
    }
  }
  else {
    dVar13 = param_2[1] - param_1[1];
    sincos(dVar13,&local_60,&local_68);
    dVar4 = tan(dVar10);
    dVar20 = local_60;
    dVar10 = local_68;
    dVar4 = atan(dVar4 * 0.9966471893352525);
    sincos(dVar4,&local_60,&local_68);
    dVar4 = tan(dVar8);
    dVar1 = local_60;
    dVar8 = local_68;
    dVar4 = atan(dVar4 * 0.9966471893352525);
    sincos(dVar4,&local_60,&local_68);
    dVar2 = local_60;
    dVar4 = local_68;
    if (dVar13 <= 1e-12) {
      uVar7 = 0;
    }
    else {
      iVar3 = 0x14;
      dVar17 = local_60 * dVar8;
      dVar15 = dVar1 * local_60;
      dVar18 = dVar1 * local_68;
      dVar16 = dVar8 * local_68;
      dVar14 = dVar13;
      while( true ) {
        dVar5 = dVar17 - dVar18 * dVar10;
        dVar5 = dVar5 * dVar5 + dVar4 * dVar20 * dVar4 * dVar20;
        __x = SQRT(dVar5);
        if (dVar5 < 0.0) {
          sqrt(dVar5);
        }
        dVar9 = dVar15 + dVar16 * dVar10;
        dVar20 = (dVar16 * dVar20) / __x;
        dVar10 = asin(dVar20);
        dVar5 = cos(dVar10);
        dVar5 = dVar5 * dVar5;
        dVar12 = dVar9 - ((dVar1 + dVar1) * dVar2) / dVar5;
        dVar10 = ((4.0 - dVar5 * 3.0) * 0.0033528106647474805 + 4.0) *
                 dVar5 * 0.00020955066654671753;
        dVar11 = dVar12 * dVar12;
        dVar6 = asin(__x);
        dVar19 = (dVar11 + dVar11) - 1.0;
        __x_00 = dVar13 + (dVar6 + (dVar12 + dVar9 * dVar10 * dVar19) * __x * dVar10) *
                          (1.0 - dVar10) * 0.0033528106647474805 * dVar20;
        dVar14 = dVar14 - __x_00;
        if (dVar14 < 0.0) {
          dVar14 = -dVar14;
        }
        sincos(__x_00,&local_60,&local_68);
        iVar3 = iVar3 + -1;
        dVar10 = local_68;
        dVar20 = local_60;
        if (iVar3 == 0 || dVar14 <= 1e-12) break;
        dVar14 = __x_00;
      }
      dVar13 = (dVar5 * 272331606107.5547) / 40408299984661.445;
      dVar14 = (((74.0 - dVar13 * 47.0) * dVar13 - 128.0) * dVar13 + 256.0) * dVar13 * 0.0009765625;
      uVar7 = SUB84((dVar6 - (dVar12 + (dVar19 * dVar9 -
                                       (__x * 4.0 * __x - 3.0) * (dVar14 / 6.0) * dVar12 *
                                       (dVar11 * 4.0 - 3.0)) * dVar14 * 0.25) * __x * dVar14) *
                    ((((320.0 - dVar13 * 175.0) * dVar13 - 768.0) * dVar13 + 4096.0) *
                     dVar13 * 6.103515625e-05 + 1.0) * 6356752.314245179,0);
    }
    if (param_3 != (double *)0x0) {
      dVar13 = atan((dVar4 * dVar20) / (dVar2 * dVar8 - dVar1 * dVar4 * dVar10));
      *param_3 = dVar13;
    }
    if (param_4 != (double *)0x0) {
      dVar8 = atan((dVar8 * dVar20) / (dVar2 * dVar8 * dVar10 - dVar1 * dVar4));
      *param_4 = dVar8;
    }
  }
  return uVar7;
}
