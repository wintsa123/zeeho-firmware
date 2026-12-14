// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、memset、memcpy、FUN_00083f50、FUN_00085b60，操作全局量 LAB_00086274、LAB_00086ad0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00085c58
// 地址：0x85c58
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00086ca8) */
/* WARNING: Removing unreachable block (ram,0x00086cb4) */

void FUN_00085c58(undefined4 param_1,void *param_2,double *param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  double *pdVar15;
  undefined1 *puVar16;
  double *pdVar17;
  int iVar18;
  double *pdVar19;
  double *pdVar20;
  int *piVar21;
  int *piVar22;
  double *pdVar23;
  int iVar24;
  uint in_fpscr;
  uint uVar25;
  double in_d0;
  double dVar26;
  double dVar27;
  double in_d1;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  int local_4284;
  undefined8 local_4250;
  undefined4 uStack_4248;
  undefined4 uStack_4244;
  undefined4 local_4240;
  undefined4 uStack_423c;
  int local_4238 [10];
  double local_4210 [10];
  double local_41c0 [10];
  double local_4170 [10];
  int iStack_4120;
  int local_411c [25];
  double local_40b8 [9];
  double adStack_4070 [55];
  double local_3eb8;
  double local_3eb0 [9];
  double adStack_3e68 [55];
  double local_3cb0;
  undefined1 auStack_3ca8 [480];
  undefined1 auStack_3ac8 [80];
  double local_3a78 [50];
  undefined1 auStack_38e8 [576];
  double adStack_36a8 [10];
  undefined1 auStack_3658 [13804];
  int local_6c;

  pdVar6 = adStack_4070 + 1;
  local_4250._0_4_ = 0x9999999a;
  local_4250._4_4_ = 0x3fc99999;
  uStack_4248 = 0;
  uStack_4244 = 0x3fe00000;
  piVar22 = &iStack_4120;
  puVar16 = auStack_3658;
  local_4240 = 0xf5c28f5c;
  uStack_423c = 0x3fef5c28;
  local_6c = __stack_chk_guard;
  do {
    piVar22 = piVar22 + 1;
    *piVar22 = (int)puVar16;
    puVar16 = puVar16 + 0x228;
  } while (piVar22 != local_411c + 0x18);
  memset(adStack_36a8,0,0x3638);
  memcpy(auStack_3ca8,param_2,0x240);
  pdVar17 = local_3a78 + 2;
  FUN_00083f50(param_1,(int)param_2 + 0x240,0xf0,pdVar17);
  pdVar5 = local_3a78;
  pdVar19 = local_3a78;
  do {
    pdVar5 = pdVar5 + 1;
    dVar31 = *pdVar19;
    pdVar19 = pdVar19 + 1;
    *pdVar17 = *pdVar17 + (*pdVar5 * 0.75 - dVar31 * 0.25);
    pdVar17 = pdVar17 + 1;
  } while (pdVar17 != adStack_36a8);
  memcpy(param_2,auStack_38e8,0x240);
  FUN_00085b60(auStack_3ca8,local_40b8);
  FUN_00085b60(auStack_3ac8,local_3eb0);
  dVar26 = log(in_d0 * 0.5);
  dVar31 = in_d1 * 4.0 * in_d1;
  uVar2 = in_fpscr & 0xfffffff | (uint)(dVar31 < 0.8) << 0x1f | (uint)(dVar31 == 0.8) << 0x1e;
  uVar25 = uVar2 | (uint)NAN(dVar31) << 0x1c;
  bVar4 = (byte)(uVar2 >> 0x18);
  iVar24 = 8;
  pdVar5 = local_40b8;
  if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
    dVar31 = 0.8;
  }
  do {
    dVar27 = (double)VectorSignedToFloat(iVar24,(byte)(uVar25 >> 0x16) & 3);
    dVar27 = log(dVar27);
    dVar27 = exp((dVar27 - dVar26) * -5.0 * (dVar27 - dVar26));
    *pdVar5 = *pdVar5 * (dVar27 * dVar31 + 1.0);
    pdVar5 = pdVar5 + 1;
    iVar24 = iVar24 + 1;
  } while (pdVar5 != local_3eb0);
  pdVar20 = (double *)&local_4250;
  iVar24 = 3;
  pdVar5 = &local_3eb8;
  pdVar19 = &local_3cb0;
  pdVar17 = local_3eb0;
  pdVar8 = local_40b8;
  do {
    dVar31 = *pdVar20;
    pdVar20 = pdVar20 + 1;
    iVar24 = iVar24 + -1;
    dVar26 = *pdVar17;
    *pdVar8 = *pdVar8 * dVar31;
    pdVar8 = pdVar8 + 1;
    dVar27 = *pdVar5;
    *pdVar17 = dVar26 * dVar31;
    pdVar17 = pdVar17 + 1;
    dVar26 = *pdVar19;
    *pdVar5 = dVar27 * dVar31;
    *pdVar19 = dVar26 * dVar31;
    pdVar5 = pdVar5 + -1;
    pdVar19 = pdVar19 + -1;
  } while (iVar24 != 0);
  dVar31 = 0.0;
  pdVar17 = (double *)(local_411c[0xb] + 0x10);
  iVar24 = 0;
  pdVar5 = local_3eb0;
  pdVar19 = local_40b8;
  do {
    dVar27 = *pdVar19;
    pdVar19 = pdVar19 + 1;
    dVar26 = *pdVar5;
    pdVar5 = pdVar5 + 1;
    dVar27 = dVar27 + dVar26;
    uVar2 = uVar25 & 0xfffffff | (uint)(dVar27 < dVar31) << 0x1f | (uint)(dVar27 == dVar31) << 0x1e;
    uVar25 = uVar2 | (uint)(NAN(dVar27) || NAN(dVar31)) << 0x1c;
    bVar4 = (byte)(uVar2 >> 0x18);
    if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
      iVar24 = (int)pdVar17 - local_411c[0] >> 3;
      dVar31 = dVar27;
    }
    *pdVar17 = dVar27;
    pdVar17 = pdVar17 + 1;
  } while (pdVar19 != local_3eb0);
  pdVar7 = adStack_3e68 + 2;
  pdVar20 = (double *)(local_411c[0] + 0x10);
  iVar11 = 0xc;
  pdVar8 = (double *)(local_411c[0x16] + 0x68);
  pdVar19 = local_40b8;
  pdVar17 = local_3eb0;
  pdVar5 = pdVar6;
  do {
    pdVar5 = pdVar5 + 1;
    dVar27 = *pdVar7;
    pdVar7 = pdVar7 + 1;
    dVar36 = *pdVar19;
    pdVar19 = pdVar19 + 1;
    dVar26 = (double)VectorSignedToFloat(iVar11 + 0xb,(byte)(uVar25 >> 0x16) & 3);
    dVar33 = (double)VectorSignedToFloat(iVar11,(byte)(uVar25 >> 0x16) & 3);
    dVar33 = (dVar33 / dVar26) * 0.2 * (2.0 - dVar33 / dVar26);
    dVar34 = *pdVar5;
    dVar27 = (dVar36 + dVar27) * dVar33;
    uVar25 = uVar25 & 0xfffffff;
    dVar26 = dVar31;
    if (dVar31 < dVar27) {
      iVar24 = iVar11 + 0x1ffffff6;
      dVar26 = dVar27;
    }
    *pdVar20 = dVar27;
    pdVar20 = pdVar20 + 1;
    if (dVar31 < dVar27) {
      iVar24 = (iVar24 << 3) >> 3;
    }
    dVar31 = *pdVar17;
    pdVar17 = pdVar17 + 1;
    iVar11 = iVar11 + 1;
    dVar33 = (dVar34 + dVar31) * dVar33;
    dVar31 = dVar26;
    if (dVar26 < dVar33) {
      iVar24 = (int)pdVar8 - local_411c[0] >> 3;
      dVar31 = dVar33;
    }
    *pdVar8 = dVar33;
    pdVar8 = pdVar8 + 1;
  } while (iVar11 != 0x42);
  pdVar5 = adStack_3e68;
  iVar11 = 0;
  pdVar20 = (double *)(local_411c[1] + 0x10);
  pdVar8 = (double *)(local_411c[0x15] + 0x60);
  pdVar19 = local_40b8;
  pdVar17 = local_3eb0;
  do {
    pdVar5 = pdVar5 + 1;
    iVar12 = iVar11 + 0xc;
    iVar18 = iVar11 + 0x16;
    iVar11 = iVar11 + 1;
    dVar27 = (double)VectorSignedToFloat(iVar12,(byte)(uVar25 >> 0x16) & 3);
    dVar26 = (double)VectorSignedToFloat(iVar18,(byte)(uVar25 >> 0x16) & 3);
    dVar36 = *pdVar19;
    pdVar19 = pdVar19 + 1;
    dVar33 = (dVar27 / dVar26) * 0.9 * (2.0 - dVar27 / dVar26);
    dVar34 = *pdVar6;
    pdVar6 = pdVar6 + 1;
    dVar27 = (dVar36 + *pdVar5) * dVar33;
    dVar26 = dVar31;
    if (dVar31 < dVar27) {
      iVar24 = (int)pdVar20 - local_411c[0];
      dVar26 = dVar27;
    }
    *pdVar20 = dVar27;
    if (dVar31 < dVar27) {
      iVar24 = iVar24 >> 3;
    }
    dVar31 = *pdVar17;
    pdVar17 = pdVar17 + 1;
    pdVar20 = pdVar20 + 1;
    dVar33 = (dVar34 + dVar31) * dVar33;
    dVar31 = dVar26;
    if (dVar26 < dVar33) {
      iVar24 = (int)pdVar8 - local_411c[0] >> 3;
      dVar31 = dVar33;
    }
    *pdVar8 = dVar33;
    pdVar8 = pdVar8 + 1;
  } while (iVar11 != 0x37);
  iVar11 = 9;
  piVar21 = local_411c + 1;
  piVar22 = local_411c + 0x15;
  local_4284 = 0;
  piVar13 = piVar21;
  do {
    piVar13 = piVar13 + 1;
    piVar22 = piVar22 + -1;
    if (-1 < 0x40 - iVar11) {
      pdVar5 = (double *)(*piVar22 + local_4284 + 0x58);
      pdVar17 = (double *)((int)local_3eb0 + local_4284 + 0x48);
      pdVar8 = (double *)(*piVar13 + 0x10);
      pdVar19 = (double *)((int)local_40b8 + local_4284 + 0x48);
      iVar12 = 0;
      pdVar6 = local_40b8;
      do {
        dVar27 = *pdVar17;
        pdVar17 = pdVar17 + 1;
        dVar33 = (double)VectorSignedToFloat(iVar12 + 0xc,(byte)(uVar25 >> 0x16) & 3);
        pdVar20 = local_3eb0 + iVar12;
        dVar26 = (double)VectorSignedToFloat(iVar11 + 0xc + iVar12,(byte)(uVar25 >> 0x16) & 3);
        iVar12 = iVar12 + 1;
        dVar34 = *pdVar6;
        pdVar6 = pdVar6 + 1;
        dVar33 = (2.0 - dVar33 / dVar26) * (dVar33 / dVar26);
        dVar27 = (dVar34 + dVar27) * dVar33;
        dVar34 = *pdVar19;
        pdVar19 = pdVar19 + 1;
        dVar26 = dVar31;
        if (dVar31 < dVar27) {
          iVar24 = (int)pdVar8 - local_411c[0];
          dVar26 = dVar27;
        }
        *pdVar8 = dVar27;
        if (dVar31 < dVar27) {
          iVar24 = iVar24 >> 3;
        }
        pdVar8 = pdVar8 + 1;
        dVar33 = (dVar34 + *pdVar20) * dVar33;
        dVar31 = dVar26;
        if (dVar26 < dVar33) {
          iVar24 = (int)pdVar5 - local_411c[0] >> 3;
          dVar31 = dVar33;
        }
        *pdVar5 = dVar33;
        pdVar5 = pdVar5 + 1;
      } while (iVar12 != 0x41 - iVar11);
    }
    iVar11 = iVar11 + -1;
    local_4284 = local_4284 + -8;
  } while (iVar11 != 0);
  iVar12 = 0x34;
  iVar11 = 0;
  while( true ) {
    pdVar19 = (double *)(local_411c[1] + 0x20);
    pdVar5 = (double *)(local_411c[1] + -0x208);
    iVar14 = 2;
    pdVar6 = (double *)(local_411c[1] + 0x250);
    iVar18 = iVar11;
    do {
      dVar26 = *pdVar19;
      uVar2 = uVar25 & 0xfffffff;
      iVar11 = iVar18;
      uVar25 = uVar2;
      if (dVar31 * 0.6 < dVar26) {
        dVar27 = pdVar5[-1];
        uVar3 = uVar2 | (uint)(dVar26 < dVar27) << 0x1f | (uint)(dVar26 == dVar27) << 0x1e;
        uVar25 = uVar3 | (uint)(NAN(dVar26) || NAN(dVar27)) << 0x1c;
        bVar4 = (byte)(uVar3 >> 0x18);
        if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
          dVar27 = *pdVar5;
          uVar3 = uVar2 | (uint)(dVar26 < dVar27) << 0x1f | (uint)(dVar26 == dVar27) << 0x1e;
          uVar25 = uVar3 | (uint)(NAN(dVar26) || NAN(dVar27)) << 0x1c;
          bVar4 = (byte)(uVar3 >> 0x18);
          if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
            dVar27 = pdVar6[-1];
            uVar3 = uVar2 | (uint)(dVar26 < dVar27) << 0x1f | (uint)(dVar26 == dVar27) << 0x1e;
            uVar25 = uVar3 | (uint)(NAN(dVar26) || NAN(dVar27)) << 0x1c;
            bVar4 = (byte)(uVar3 >> 0x18);
            if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
              dVar27 = *pdVar6;
              uVar2 = uVar2 | (uint)(dVar26 < dVar27) << 0x1f | (uint)(dVar26 == dVar27) << 0x1e;
              uVar25 = uVar2 | (uint)(NAN(dVar26) || NAN(dVar27)) << 0x1c;
              bVar4 = (byte)(uVar2 >> 0x18);
              if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
                iVar11 = iVar18 + 1;
                local_4238[iVar18] = (int)pdVar19 - local_411c[0] >> 3;
                if (iVar11 == 10) goto LAB_00086274;
              }
            }
          }
        }
      }
      iVar14 = iVar14 + 1;
      pdVar19 = pdVar19 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar6 = pdVar6 + 1;
      iVar18 = iVar11;
    } while (iVar14 <= iVar12);
    if (iVar12 == 0x3e) break;
    iVar12 = iVar12 + 1;
    if (iVar11 == 10) goto LAB_00086274;
    piVar21 = piVar21 + 1;
    local_411c[1] = *piVar21;
  }
  if (iVar11 != 10) {
    iVar18 = 0x28;
    iVar12 = 0xc;
    piVar22 = local_411c + 0xb;
    goto LAB_00086ad0;
  }
  goto LAB_00086274;
  while (iVar18 = iVar18 + 8, iVar11 != 10) {
LAB_00086ad0:
    piVar22 = piVar22 + 1;
    iVar10 = *piVar22;
    pdVar6 = (double *)(iVar10 + iVar18);
    pdVar19 = (double *)(iVar10 + iVar18 + -0x228);
    pdVar5 = (double *)(iVar10 + iVar18 + 0x230);
    iVar14 = iVar11;
    do {
      dVar26 = *pdVar6;
      uVar2 = uVar25 & 0xfffffff;
      iVar11 = iVar14;
      uVar25 = uVar2;
      if (dVar31 * 0.6 < dVar26) {
        dVar27 = pdVar19[-1];
        uVar3 = uVar2 | (uint)(dVar26 < dVar27) << 0x1f | (uint)(dVar26 == dVar27) << 0x1e;
        uVar25 = uVar3 | (uint)(NAN(dVar26) || NAN(dVar27)) << 0x1c;
        bVar4 = (byte)(uVar3 >> 0x18);
        if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
          dVar27 = *pdVar19;
          uVar3 = uVar2 | (uint)(dVar26 < dVar27) << 0x1f | (uint)(dVar26 == dVar27) << 0x1e;
          uVar25 = uVar3 | (uint)(NAN(dVar26) || NAN(dVar27)) << 0x1c;
          bVar4 = (byte)(uVar3 >> 0x18);
          if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
            dVar27 = pdVar5[-1];
            uVar3 = uVar2 | (uint)(dVar26 < dVar27) << 0x1f | (uint)(dVar26 == dVar27) << 0x1e;
            uVar25 = uVar3 | (uint)(NAN(dVar26) || NAN(dVar27)) << 0x1c;
            bVar4 = (byte)(uVar3 >> 0x18);
            if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
              dVar27 = *pdVar5;
              uVar2 = uVar2 | (uint)(dVar26 < dVar27) << 0x1f | (uint)(dVar26 == dVar27) << 0x1e;
              uVar25 = uVar2 | (uint)(NAN(dVar26) || NAN(dVar27)) << 0x1c;
              bVar4 = (byte)(uVar2 >> 0x18);
              if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
                iVar11 = iVar14 + 1;
                local_4238[iVar14] = (int)pdVar6 - local_411c[0] >> 3;
                if (iVar11 == 10) {
                  if (iVar12 != 0x15) goto LAB_00086274;
                  goto LAB_00086278;
                }
              }
            }
          }
        }
      }
      pdVar19 = pdVar19 + 1;
      pdVar6 = pdVar6 + 1;
      pdVar5 = pdVar5 + 1;
      iVar14 = iVar11;
    } while (pdVar19 != (double *)(iVar10 + -0x20));
    iVar12 = iVar12 + 1;
    if (iVar12 == 0x16) {
      if (iVar11 != 0) goto LAB_00086278;
      dVar26 = (double)VectorSignedToFloat(iVar24 / 0x45,(byte)(uVar25 >> 0x16) & 3);
      dVar31 = (double)VectorSignedToFloat(iVar24 % 0x45 + 6,(byte)(uVar25 >> 0x16) & 3);
      dVar26 = (dVar31 + 11.0) - dVar26;
      bVar1 = 20.0 <= dVar26;
      if (20.0 <= dVar31) {
        local_41c0[0] = dVar31;
        if (bVar1) {
          if (dVar31 <= 140.0) goto LAB_00086c08;
        }
        else {
          dVar26 = 20.0;
          if (dVar31 <= 140.0) goto LAB_00086c20;
        }
        local_41c0[0] = 140.0;
LAB_00086c08:
        if (140.0 < dVar26) {
          dVar26 = 140.0;
        }
        dVar31 = local_41c0[0];
      }
      else {
        if (!bVar1) {
          dVar26 = 20.0;
        }
        local_41c0[0] = 20.0;
        if (bVar1) goto LAB_00086c08;
        dVar31 = dVar26;
      }
LAB_00086c20:
      *param_3 = dVar31;
      param_3[1] = dVar31;
      param_3[2] = dVar26;
      param_3[3] = dVar26;
      goto LAB_00086a88;
    }
  }
LAB_00086274:
  iVar11 = 10;
LAB_00086278:
  iVar24 = 0;
  pdVar20 = local_4210;
  pdVar17 = local_41c0;
  pdVar8 = local_4170;
  pdVar6 = pdVar20;
  pdVar5 = pdVar17;
  pdVar19 = pdVar8;
  do {
    iVar18 = local_4238[iVar24];
    iVar12 = (iVar18 + 0x1fffffba) * 8;
    pdVar7 = (double *)(local_411c[0] + iVar12 + 0x228);
    pdVar23 = (double *)(local_411c[0] + iVar12);
    pdVar15 = (double *)(local_411c[0] + iVar12 + 0x458);
    pdVar9 = (double *)(local_411c[0] + iVar12 + 0x230);
    dVar27 = *pdVar15;
    dVar31 = *pdVar7;
    dVar26 = *pdVar23;
    dVar33 = *pdVar9;
    dVar34 = pdVar7[-2] * 0.02184247643159 + pdVar7[-3] * -0.0006755602864 +
             pdVar7[-1] * -0.12203175715679 + dVar31 * 0.6008648410116 + pdVar7[1] * 0.6008648410116
             + pdVar7[2] * -0.12203175715679 + pdVar7[3] * 0.02184247643159 +
             pdVar7[4] * -0.0006755602864;
    dVar37 = pdVar23[-2] * 0.02184247643159 + pdVar23[-3] * -0.0006755602864 +
             pdVar23[-1] * -0.12203175715679 + dVar26 * 0.6008648410116 +
             pdVar23[1] * 0.6008648410116 + pdVar23[2] * -0.12203175715679 +
             pdVar23[3] * 0.02184247643159 + pdVar23[4] * -0.0006755602864;
    dVar36 = pdVar9[-2] * 0.02184247643159 + pdVar9[-3] * -0.0006755602864 +
             pdVar9[-1] * -0.12203175715679 + dVar33 * 0.6008648410116 + pdVar9[1] * 0.6008648410116
             + pdVar9[2] * -0.12203175715679 + pdVar9[3] * 0.02184247643159 +
             pdVar9[4] * -0.0006755602864;
    dVar35 = pdVar15[-2] * 0.02184247643159 + pdVar15[-3] * -0.0006755602864 +
             pdVar15[-1] * -0.12203175715679 + dVar27 * 0.6008648410116 +
             pdVar15[1] * 0.6008648410116 + pdVar15[2] * -0.12203175715679 +
             pdVar15[3] * 0.02184247643159 + pdVar15[4] * -0.0006755602864;
    dVar39 = (double)VectorSignedToFloat(iVar18 % 0x45 + 6,(byte)(uVar25 >> 0x16) & 3);
    uVar25 = uVar25 & 0xfffffff;
    if (dVar34 <= dVar37) {
      dVar32 = dVar37;
    }
    else {
      dVar32 = dVar34;
    }
    dVar38 = (double)VectorSignedToFloat(iVar18 / 0x45,(byte)(uVar25 >> 0x16) & 3);
    if (dVar32 < dVar36) {
      dVar32 = dVar36;
    }
    if (dVar32 < dVar35) {
      dVar32 = dVar35;
    }
    dVar38 = (dVar39 + 11.0) - dVar38;
    *pdVar5 = dVar39;
    *pdVar19 = dVar38;
    if (dVar32 < dVar33) {
      dVar28 = pdVar23[1];
      dVar38 = pdVar23[0x8c];
      dVar39 = dVar33;
      dVar31 = dVar34;
      dVar32 = dVar36;
      dVar42 = dVar35;
      dVar44 = dVar37;
    }
    else if (dVar32 == dVar37) {
      pdVar7 = (double *)(local_411c[0] + iVar12 + -0x230);
      pdVar9 = (double *)(local_411c[0] + iVar12 + -0x228);
      dVar40 = pdVar7[-2];
      dVar42 = pdVar9[-2];
      dVar43 = pdVar7[-3];
      dVar28 = pdVar9[-3];
      dVar29 = pdVar7[-1];
      dVar35 = pdVar9[-1];
      dVar41 = *pdVar7;
      dVar48 = pdVar7[1];
      dVar47 = pdVar9[1];
      dVar45 = pdVar9[2];
      dVar46 = pdVar7[2];
      dVar44 = *pdVar9;
      dVar30 = pdVar7[3];
      dVar32 = pdVar9[3];
      dVar27 = pdVar7[4];
      dVar31 = pdVar9[4];
      *pdVar5 = dVar39 - 0.5;
      *pdVar19 = dVar38 + 0.5;
      dVar28 = dVar42 * 0.02184247643159 + dVar28 * -0.0006755602864 + dVar35 * -0.12203175715679 +
               dVar44 * 0.6008648410116 + dVar47 * 0.6008648410116 + dVar45 * -0.12203175715679 +
               dVar32 * 0.02184247643159 + dVar31 * -0.0006755602864;
      dVar39 = dVar37;
      dVar31 = dVar26;
      dVar32 = pdVar23[1];
      dVar42 = dVar33;
      dVar26 = dVar40 * 0.02184247643159 + dVar43 * -0.0006755602864 + dVar29 * -0.12203175715679 +
               dVar41 * 0.6008648410116 + dVar48 * 0.6008648410116 + dVar46 * -0.12203175715679 +
               dVar30 * 0.02184247643159 + dVar27 * -0.0006755602864;
      dVar38 = dVar36;
      dVar27 = dVar34;
    }
    else if (dVar32 == dVar34) {
      pdVar7 = (double *)(local_411c[0] + iVar12 + -8);
      pdVar9 = (double *)(local_411c[0] + iVar12 + 0x450);
      dVar45 = pdVar7[-2];
      dVar46 = pdVar9[-2];
      dVar49 = pdVar7[-3];
      dVar50 = pdVar9[-3];
      dVar40 = pdVar7[-1];
      dVar29 = pdVar9[-1];
      dVar48 = *pdVar7;
      dVar47 = *pdVar9;
      dVar53 = pdVar7[1];
      dVar52 = pdVar9[1];
      dVar51 = pdVar7[2];
      dVar43 = pdVar9[2];
      dVar41 = pdVar7[3];
      dVar30 = pdVar9[3];
      dVar28 = pdVar7[4];
      dVar36 = pdVar9[4];
      *pdVar5 = dVar39 - 0.5;
      *pdVar19 = dVar38 - 0.5;
      dVar39 = dVar34;
      dVar32 = dVar33;
      dVar42 = dVar27;
      dVar44 = dVar26;
      dVar26 = dVar45 * 0.02184247643159 + dVar49 * -0.0006755602864 + dVar40 * -0.12203175715679 +
               dVar48 * 0.6008648410116 + dVar53 * 0.6008648410116 + dVar51 * -0.12203175715679 +
               dVar41 * 0.02184247643159 + dVar28 * -0.0006755602864;
      dVar38 = dVar35;
      dVar28 = dVar37;
      dVar27 = dVar46 * 0.02184247643159 + dVar50 * -0.0006755602864 + dVar29 * -0.12203175715679 +
               dVar47 * 0.6008648410116 + dVar52 * 0.6008648410116 + dVar43 * -0.12203175715679 +
               dVar30 * 0.02184247643159 + dVar36 * -0.0006755602864;
    }
    else if (dVar32 == dVar36) {
      pdVar7 = (double *)(local_411c[0] + iVar12 + 8);
      pdVar9 = (double *)(local_411c[0] + iVar12 + 0x460);
      dVar41 = pdVar7[-2];
      dVar30 = pdVar9[-2];
      dVar40 = pdVar7[-3];
      dVar43 = pdVar9[-3];
      dVar49 = pdVar7[-1];
      dVar28 = pdVar9[-1];
      dVar44 = *pdVar7;
      dVar42 = *pdVar9;
      dVar48 = pdVar7[1];
      dVar47 = pdVar9[1];
      dVar46 = pdVar7[2];
      dVar45 = pdVar9[2];
      dVar50 = pdVar7[3];
      dVar29 = pdVar9[3];
      dVar34 = pdVar7[4];
      dVar27 = pdVar9[4];
      *pdVar5 = dVar39 + 0.5;
      *pdVar19 = dVar38 + 0.5;
      dVar39 = dVar36;
      dVar31 = dVar33;
      dVar32 = pdVar23[0x47];
      dVar26 = dVar37;
      dVar38 = dVar30 * 0.02184247643159 + dVar43 * -0.0006755602864 + dVar28 * -0.12203175715679 +
               dVar42 * 0.6008648410116 + dVar47 * 0.6008648410116 + dVar45 * -0.12203175715679 +
               dVar29 * 0.02184247643159 + dVar27 * -0.0006755602864;
      dVar28 = dVar41 * 0.02184247643159 + dVar40 * -0.0006755602864 + dVar49 * -0.12203175715679 +
               dVar44 * 0.6008648410116 + dVar48 * 0.6008648410116 + dVar46 * -0.12203175715679 +
               dVar50 * 0.02184247643159 + dVar34 * -0.0006755602864;
      dVar27 = dVar35;
    }
    else {
      pdVar9 = (double *)(local_411c[0] + iVar12 + 0x680);
      pdVar7 = (double *)(local_411c[0] + iVar12 + 0x688);
      dVar41 = pdVar9[-2];
      dVar43 = pdVar9[-3];
      dVar40 = pdVar7[-2];
      dVar46 = pdVar7[-3];
      dVar51 = pdVar9[-1];
      dVar28 = pdVar7[-1];
      dVar45 = *pdVar9;
      dVar42 = *pdVar7;
      dVar50 = pdVar9[1];
      dVar49 = pdVar7[1];
      dVar48 = pdVar9[2];
      dVar47 = pdVar7[2];
      dVar52 = pdVar9[3];
      dVar30 = pdVar7[3];
      dVar29 = pdVar9[4];
      dVar37 = pdVar7[4];
      dVar32 = pdVar23[0x8c];
      *pdVar19 = dVar38 - 0.5;
      *pdVar5 = dVar39 + 0.5;
      dVar39 = dVar35;
      dVar31 = dVar27;
      dVar44 = dVar33;
      dVar26 = dVar34;
      dVar38 = dVar40 * 0.02184247643159 + dVar46 * -0.0006755602864 + dVar28 * -0.12203175715679 +
               dVar42 * 0.6008648410116 + dVar49 * 0.6008648410116 + dVar47 * -0.12203175715679 +
               dVar30 * 0.02184247643159 + dVar37 * -0.0006755602864;
      dVar28 = dVar36;
      dVar27 = dVar41 * 0.02184247643159 + dVar43 * -0.0006755602864 + dVar51 * -0.12203175715679 +
               dVar45 * 0.6008648410116 + dVar50 * 0.6008648410116 + dVar48 * -0.12203175715679 +
               dVar52 * 0.02184247643159 + dVar29 * -0.0006755602864;
    }
    dVar26 = (dVar38 + dVar26) * 0.5 - dVar39;
    dVar33 = (dVar28 + dVar27) * 0.5 - dVar39;
    dVar27 = ((((dVar32 + dVar44 + dVar31 + dVar42) - dVar39 * 4.0) - dVar26) - dVar33) * 0.5;
    dVar26 = -dVar26 - dVar27;
    if (1e-07 <= dVar26) {
      dVar27 = -dVar33 - dVar27;
      dVar33 = (((dVar32 + dVar31) - dVar44) - dVar42) * -0.5;
      if (1e-07 <= dVar26 * dVar27 - dVar33 * dVar33) {
        dVar26 = SQRT(dVar26);
        dVar34 = (((dVar32 + dVar42) - dVar31) - dVar44) * 0.5;
        dVar36 = (((dVar32 + dVar44) - dVar31) - dVar42) * 0.5;
        dVar33 = dVar33 / dVar26;
        dVar35 = SQRT(dVar27 - dVar33 * dVar33);
        dVar27 = dVar34 / dVar26;
        dVar35 = ((dVar36 - dVar33 * dVar27) / dVar35) / dVar35;
        dVar31 = dVar35 * 0.5;
        dVar26 = ((dVar27 - dVar33 * dVar35) * 0.5) / dVar26;
        dVar27 = dVar31 * dVar31 + dVar26 * dVar26;
        uVar2 = uVar25 | (uint)(dVar27 < 1.0) << 0x1f | (uint)(dVar27 == 1.0) << 0x1e;
        uVar25 = uVar2 | (uint)NAN(dVar27) << 0x1c;
        bVar4 = (byte)(uVar2 >> 0x18);
        if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
          dVar31 = dVar31 / dVar27;
          dVar26 = dVar26 / dVar27;
        }
        dVar27 = *pdVar5;
        *pdVar19 = *pdVar19 + dVar31;
        *pdVar5 = dVar27 + dVar26;
        dVar39 = dVar39 + (dVar36 * dVar31 + dVar34 * dVar26) * 0.5;
      }
    }
    iVar24 = iVar24 + 1;
    *pdVar6 = dVar39;
    pdVar6 = pdVar6 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar19 = pdVar19 + 1;
  } while (iVar24 < iVar11);
  iVar24 = 0;
  dVar31 = 0.0;
  do {
    dVar33 = *pdVar8;
    pdVar8 = pdVar8 + 1;
    dVar26 = *pdVar17;
    pdVar17 = pdVar17 + 1;
    dVar27 = *pdVar20;
    pdVar20 = pdVar20 + 1;
    dVar26 = log(dVar26 + dVar33);
    dVar26 = pow(0.85,dVar26);
    if (dVar31 < dVar27 * dVar26) {
      dVar31 = dVar27 * dVar26;
      iVar18 = iVar24;
    }
    iVar24 = iVar24 + 1;
  } while (iVar24 < iVar11);
  dVar26 = local_41c0[iVar18] + local_41c0[iVar18];
  dVar31 = local_4170[iVar18] + local_4170[iVar18];
  if (20.0 <= dVar26) {
    if (20.0 <= dVar31) goto LAB_00086a54;
    dVar27 = 140.0;
    if (140.0 < dVar26) {
      dVar31 = 20.0;
      goto LAB_00086a74;
    }
    dVar31 = 20.0;
    dVar27 = dVar26;
  }
  else if (20.0 <= dVar31) {
    dVar26 = 20.0;
LAB_00086a54:
    dVar27 = dVar26;
    if (140.0 < dVar26) {
      dVar27 = 140.0;
    }
  }
  else {
    dVar31 = 20.0;
    dVar27 = 20.0;
  }
  if (140.0 < dVar31) {
    dVar31 = 140.0;
  }
LAB_00086a74:
  *param_3 = dVar27;
  param_3[1] = dVar27;
  param_3[2] = dVar31;
  param_3[3] = dVar31;
LAB_00086a88:
  if (local_6c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
