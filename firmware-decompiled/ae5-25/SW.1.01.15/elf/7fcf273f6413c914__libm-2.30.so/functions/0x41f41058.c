// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、ABS、VectorSignedToFloat，操作全局量 LAB_41f41236、LAB_41f410b2，根据条件分支处理，返回处理结果。
// 名称：FUN_41f41058
// 地址：0x41f41058
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f41058(void)

{
  byte bVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint in_fpscr;
  uint uVar5;
  uint uVar6;
  double in_d0;
  double in_d1;
  double in_d2;
  double in_d3;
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

  dVar8 = in_d0 * in_d2;
  dVar12 = in_d1 * in_d3;
  dVar13 = in_d0 * in_d3;
  dVar14 = in_d2 * in_d1;
  dVar7 = dVar8 - dVar12;
  bVar4 = NAN(dVar13 + dVar14);
  bVar3 = bVar4 && NAN(dVar7);
  if (!bVar4 || !NAN(dVar7)) goto LAB_41f41236;
  dVar9 = ABS(in_d0);
  dVar16 = ABS(in_d1);
  uVar5 = in_fpscr & 0xfffffff | (uint)(dVar9 < 1.79769313486232e+308) << 0x1f |
          (uint)(dVar9 == 1.79769313486232e+308) << 0x1e;
  bVar1 = (byte)(uVar5 >> 0x18);
  dVar10 = in_d2;
  dVar11 = in_d3;
  if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar9)) {
    uVar2 = 0;
    uVar5 = in_fpscr & 0xfffffff | (uint)(dVar16 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar16 == 1.79769313486232e+308) << 0x1e;
    bVar1 = (byte)(uVar5 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar16)) goto LAB_41f410b2;
    bVar3 = false;
  }
  else {
    uVar2 = 1;
LAB_41f410b2:
    dVar9 = (double)VectorSignedToFloat(uVar2,(byte)(uVar5 >> 0x16) & 3);
    uVar5 = uVar5 & 0xfffffff;
    uVar6 = uVar5 | (uint)(dVar16 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar16 == 1.79769313486232e+308) << 0x1e;
    bVar4 = (longlong)in_d0 < 0;
    in_d0 = ABS(dVar9);
    if (bVar4) {
      in_d0 = -ABS(dVar9);
    }
    bVar1 = (byte)(uVar6 >> 0x18);
    dVar9 = (double)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                              (bool)(bVar1 >> 7) == NAN(dVar16)),
                                        (byte)(uVar6 >> 0x16) & 3);
    bVar4 = (longlong)in_d1 < 0;
    in_d1 = ABS(dVar9);
    if (bVar4) {
      in_d1 = -ABS(dVar9);
    }
    if ((NAN(in_d2)) && (dVar10 = -0.0, -1 < (longlong)in_d2)) {
      dVar10 = 0.0;
    }
    if ((NAN(in_d3)) && (dVar11 = -0.0, -1 < (longlong)in_d3)) {
      dVar11 = 0.0;
    }
  }
  dVar15 = ABS(dVar10);
  dVar17 = ABS(dVar11);
  uVar6 = uVar5 & 0xfffffff | (uint)(dVar15 < 1.79769313486232e+308) << 0x1f |
          (uint)(dVar15 == 1.79769313486232e+308) << 0x1e;
  bVar1 = (byte)(uVar6 >> 0x18);
  dVar16 = in_d0;
  dVar9 = in_d1;
  if (((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar15)) &&
     (uVar6 = uVar5 & 0xfffffff | (uint)(dVar17 < 1.79769313486232e+308) << 0x1f |
              (uint)(dVar17 == 1.79769313486232e+308) << 0x1e, bVar1 = (byte)(uVar6 >> 0x18),
     (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar17))) {
    dVar15 = dVar10;
    dVar17 = dVar11;
    if (!bVar3) {
      if ((((ABS(dVar8) <= 1.79769313486232e+308) && (ABS(dVar12) <= 1.79769313486232e+308)) &&
          (ABS(dVar13) <= 1.79769313486232e+308)) && (ABS(dVar14) <= 1.79769313486232e+308))
      goto LAB_41f41236;
      if ((NAN(in_d0)) && (dVar16 = -0.0, -1 < (longlong)in_d0)) {
        dVar16 = 0.0;
      }
      if ((NAN(in_d1)) && (dVar9 = -0.0, -1 < (longlong)in_d1)) {
        dVar9 = 0.0;
      }
      if ((NAN(dVar10)) && (dVar15 = -0.0, -1 < (longlong)dVar10)) {
        dVar15 = 0.0;
      }
      if ((NAN(dVar11)) && (dVar17 = -0.0, -1 < (longlong)dVar11)) {
        dVar17 = 0.0;
      }
    }
  }
  else {
    uVar5 = uVar6 & 0xfffffff | (uint)(dVar17 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar17 == 1.79769313486232e+308) << 0x1e;
    dVar15 = (double)VectorSignedToFloat((uint)(1.79769313486232e+308 < dVar15),
                                         (byte)(uVar5 >> 0x16) & 3);
    dVar15 = ABS(dVar15);
    if ((longlong)dVar10 < 0) {
      dVar15 = -dVar15;
    }
    bVar1 = (byte)(uVar5 >> 0x18);
    dVar17 = (double)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                               (bool)(bVar1 >> 7) == NAN(dVar17)),
                                         (byte)(uVar5 >> 0x16) & 3);
    dVar17 = ABS(dVar17);
    if ((longlong)dVar11 < 0) {
      dVar17 = -dVar17;
    }
    if ((NAN(in_d0)) && (dVar16 = -0.0, -1 < (longlong)in_d0)) {
      dVar16 = 0.0;
    }
    if ((NAN(in_d1)) && (dVar9 = -0.0, -1 < (longlong)in_d1)) {
      dVar9 = 0.0;
    }
  }
  dVar7 = (dVar16 * dVar15 - dVar9 * dVar17) * INFINITY;
LAB_41f41236:
  return SUB84(dVar7,0);
}
