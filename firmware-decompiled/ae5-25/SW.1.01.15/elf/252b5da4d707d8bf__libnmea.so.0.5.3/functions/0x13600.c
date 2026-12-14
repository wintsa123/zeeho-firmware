// 功能：实现 nmea_move_horz_ellipsoid：中止执行流程或报告断言失败；调用 __assert_fail、ABS、tan、sqrt、sincos，使用字符串 "start_pos != 0"，根据条件分支处理，包含循环遍历。
// 名称：nmea_move_horz_ellipsoid
// 地址：0x13600
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_move_horz_ellipsoid(double *param_1,double *param_2,double *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  double in_d0;
  double dVar5;
  double dVar6;
  double dVar7;
  double in_d1;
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
  double __y;
  double local_70;
  double local_68;

  if (param_1 == (double *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("start_pos != 0","src/gmath.c",0x10d,"nmea_move_horz_ellipsoid");
  }
  if (param_2 == (double *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("end_pos != 0","src/gmath.c",0x10e,"nmea_move_horz_ellipsoid");
  }
  if (1e-12 <= ABS(in_d1)) {
    dVar5 = tan(*param_1);
    dVar5 = dVar5 * 0.9966471893352525;
    dVar12 = dVar5 * dVar5 + 1.0;
    if (dVar12 < 0.0) {
      sqrt(dVar12);
    }
    sincos(in_d0,&local_68,&local_70);
    dVar15 = local_68;
    dVar7 = local_70;
    dVar11 = atan2(dVar5,local_70);
    dVar13 = 1.0 / SQRT(dVar12);
    __y = dVar13 * dVar15;
    dVar5 = dVar5 * dVar13;
    dVar14 = 1.0 - __y * __y;
    dVar12 = (dVar14 * 272331606107.5547) / 40408299984661.445;
    dVar9 = in_d1 / (((((320.0 - dVar12 * 175.0) * dVar12 - 768.0) * dVar12 + 4096.0) *
                      dVar12 * 6.103515625e-05 + 1.0) * 6356752.314245179);
    dVar8 = (((74.0 - dVar12 * 47.0) * dVar12 - 128.0) * dVar12 + 256.0) * dVar12 * 0.0009765625;
    sincos(dVar9,&local_68,&local_70);
    dVar10 = local_68;
    dVar12 = local_70;
    dVar6 = cos(dVar11 + dVar11 + dVar9);
    if (ABS(dVar9 - 6.283185307179586) <= 1e-12) {
      dVar18 = dVar6 * dVar6 + dVar6 * dVar6;
      dVar17 = dVar9;
    }
    else {
      iVar4 = 0x14;
      dVar16 = dVar9;
      while( true ) {
        dVar17 = dVar6 * dVar6;
        dVar18 = dVar17 + dVar17;
        dVar17 = dVar9 + (dVar6 + ((dVar18 - 1.0) * dVar12 -
                                  (dVar10 * 4.0 * dVar10 - 3.0) * (dVar8 / 6.0) * dVar6 *
                                  (dVar17 * 4.0 - 3.0)) * dVar8 * 0.25) * dVar8 * dVar10;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0 || ABS(dVar17 - dVar16) <= 1e-12) break;
        dVar6 = cos(dVar11 + dVar11 + dVar17);
        sincos(dVar17,&local_68,&local_70);
        dVar10 = local_68;
        dVar16 = dVar17;
        dVar12 = local_70;
      }
    }
    dVar8 = dVar13 * dVar12 * dVar7;
    dVar11 = dVar5 * dVar10 - dVar8;
    dVar11 = __y * __y + dVar11 * dVar11;
    if (dVar11 < 0.0) {
      sqrt(dVar11);
    }
    dVar11 = atan2(dVar5 * dVar12 + dVar13 * dVar10 * dVar7,SQRT(dVar11) * 0.9966471893352525);
    dVar7 = atan2(dVar15 * dVar10,dVar13 * dVar12 - dVar5 * dVar10 * dVar7);
    dVar9 = param_1[1];
    *param_2 = dVar11;
    dVar15 = ((4.0 - dVar14 * 3.0) * 0.0033528106647474805 + 4.0) * dVar14 * 0.00020955066654671753;
    param_2[1] = (dVar7 - (dVar17 + (dVar6 + (dVar18 - 1.0) * dVar15 * dVar12) * dVar15 * dVar10) *
                          (1.0 - dVar15) * 0.0033528106647474805 * __y) + dVar9;
    if (param_3 != (double *)0x0) {
      dVar5 = atan2(__y,dVar8 - dVar5 * dVar10);
      *param_3 = dVar5;
      dVar11 = *param_2;
    }
  }
  else {
    uVar1 = *(undefined4 *)((int)param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 1);
    uVar3 = *(undefined4 *)((int)param_1 + 0xc);
    *(undefined4 *)param_2 = *(undefined4 *)param_1;
    *(undefined4 *)((int)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((int)param_2 + 0xc) = uVar3;
    if (param_3 != (double *)0x0) {
      *param_3 = in_d0;
    }
    dVar11 = *param_2;
  }
  if ((NAN(dVar11)) || (NAN(param_2[1]))) {
    return 0;
  }
  return 1;
}
