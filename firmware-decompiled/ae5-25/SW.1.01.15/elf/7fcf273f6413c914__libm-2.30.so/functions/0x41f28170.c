// 功能：实现 tan：处理相关业务逻辑；调用 coprocessor_movefromRt、ABS、FUN_41f3c870、FUN_41f3fd68、FUN_41f3e154，操作全局量 LAB_41f2876a、DAT_41f5cb98，根据条件分支处理，返回处理结果。
// 名称：tan
// 地址：0x41f28170
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double tan(double __x)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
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
  double dVar20;
  double dVar21;
  double dVar22;
  double local_228;
  double local_220;
  undefined1 auStack_218 [164];
  undefined1 auStack_174 [164];
  undefined1 local_d0 [168];

  uVar1 = (uint)((ulonglong)__x >> 0x20);
  if ((~uVar1 & 0x7ff00000) == 0) {
    if ((uVar1 & 0x7fffffff) == (uVar1 & 0x7ff00000)) {
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x21;
    }
    dVar5 = __x - __x;
    goto joined_r0x41f287a4;
  }
  if (__x < 0.0) {
    dVar6 = -__x;
  }
  else {
    dVar6 = __x;
  }
  dVar5 = __x;
  if (dVar6 <= 1.2589993048095494e-08) goto joined_r0x41f287a4;
  uVar4 = SUB84(__x,0);
  if (dVar6 <= 0.060799986124038696) {
    dVar6 = __x * __x;
    dVar9 = __x * dVar6 *
            ((((dVar6 * 0.008896546349534924 + 0.021869380598167253) * dVar6 + 0.05396825411095433)
              * dVar6 + 0.1333333333332673) * dVar6 + 0.3333333333333333);
    dVar5 = (dVar9 - dVar9 * 6.873003210940316e-16) + __x;
    if (dVar9 * 6.873003210940316e-16 + dVar9 + __x == dVar5) goto joined_r0x41f287a4;
    dVar8 = (__x - __x * 134217729.0) + __x * 134217729.0;
    dVar11 = __x - dVar8;
    dVar5 = dVar6 * ((((((dVar6 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar6 +
                        3.927832388331683e-05) * dVar6 + 9.691537956929451e-05) * dVar6 +
                      0.00023912911424355248) * dVar6 + 0.000590027440945586) * dVar6 +
                    0.0014558343870513183);
    dVar9 = (dVar8 * dVar8 - dVar6) + dVar8 * dVar11 + dVar8 * dVar11 + dVar11 * dVar11;
    dVar15 = dVar5 + 0.003592128036572481;
    if (0.003592128036572481 <= ABS(dVar5)) {
      dVar5 = (dVar5 - dVar15) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
    }
    else {
      dVar5 = (0.003592128036572481 - dVar15) + dVar5 + 0.0 + -1.253823608406629e-19;
    }
    dVar14 = dVar5 + dVar15;
    dVar7 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
    dVar10 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar12 = dVar6 - dVar7;
    dVar22 = dVar12 * dVar10 + dVar7 * (dVar14 - dVar10);
    dVar16 = dVar7 * dVar10 + dVar22;
    dVar5 = dVar9 * dVar14 + ((dVar15 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar10 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar10);
    dVar15 = dVar16 + dVar5;
    dVar5 = (dVar16 - dVar15) + dVar5;
    dVar10 = dVar15 + 0.008863235529902197;
    if (0.008863235529902197 <= ABS(dVar15)) {
      dVar5 = (dVar15 - dVar10) + 0.008863235529902197 + -7.63300580171831e-19 + dVar5;
    }
    else {
      dVar5 = (0.008863235529902197 - dVar10) + dVar15 + dVar5 + -7.63300580171831e-19;
    }
    dVar14 = dVar5 + dVar10;
    dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar22 = dVar12 * dVar15 + dVar7 * (dVar14 - dVar15);
    dVar16 = dVar7 * dVar15 + dVar22;
    dVar5 = dVar9 * dVar14 + ((dVar10 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
    dVar15 = dVar16 + dVar5;
    dVar5 = (dVar16 - dVar15) + dVar5;
    dVar10 = dVar15 + 0.021869488536155203;
    if (0.021869488536155203 <= ABS(dVar15)) {
      dVar5 = (dVar15 - dVar10) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar5;
    }
    else {
      dVar5 = (0.021869488536155203 - dVar10) + dVar15 + dVar5 + -1.7377829530067485e-19;
    }
    dVar14 = dVar5 + dVar10;
    dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar22 = dVar12 * dVar15 + dVar7 * (dVar14 - dVar15);
    dVar16 = dVar7 * dVar15 + dVar22;
    dVar5 = dVar9 * dVar14 + ((dVar10 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
    dVar15 = dVar16 + dVar5;
    dVar5 = (dVar16 - dVar15) + dVar5;
    dVar10 = dVar15 + 0.05396825396825397;
    if (0.05396825396825397 <= ABS(dVar15)) {
      dVar5 = (dVar15 - dVar10) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar5;
    }
    else {
      dVar5 = (0.05396825396825397 - dVar10) + dVar15 + dVar5 + -2.5552752154071065e-18;
    }
    dVar14 = dVar5 + dVar10;
    dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar22 = dVar12 * dVar15 + dVar7 * (dVar14 - dVar15);
    dVar16 = dVar7 * dVar15 + dVar22;
    dVar5 = dVar9 * dVar14 + ((dVar10 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
    dVar15 = dVar16 + dVar5;
    dVar5 = (dVar16 - dVar15) + dVar5;
    dVar10 = dVar15 + 0.13333333333333333;
    if (0.13333333333333333 <= ABS(dVar15)) {
      dVar5 = (dVar15 - dVar10) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar5;
    }
    else {
      dVar5 = (0.13333333333333333 - dVar10) + dVar15 + dVar5 + 1.8503717077085942e-18;
    }
    dVar14 = dVar5 + dVar10;
    dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar22 = dVar12 * dVar15 + dVar7 * (dVar14 - dVar15);
    dVar16 = dVar7 * dVar15 + dVar22;
    dVar5 = dVar9 * dVar14 + ((dVar10 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
    dVar15 = dVar16 + dVar5;
    dVar5 = (dVar16 - dVar15) + dVar5;
    dVar10 = dVar15 + 0.3333333333333333;
    if (0.3333333333333333 <= ABS(dVar15)) {
      dVar5 = (dVar15 - dVar10) + 0.3333333333333333 + 1.850371707708594e-17 + dVar5;
    }
    else {
      dVar5 = (0.3333333333333333 - dVar10) + dVar15 + dVar5 + 1.850371707708594e-17;
    }
    dVar15 = 0.0;
    dVar14 = dVar5 + dVar10;
    dVar22 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
    dVar17 = dVar12 * dVar22 + dVar7 * (dVar14 - dVar22);
    dVar16 = dVar7 * dVar22 + dVar17;
    dVar6 = dVar9 * dVar14 + ((dVar10 - dVar14) + dVar5) * dVar6 +
            (dVar7 * dVar22 - dVar16) + dVar17 + dVar12 * (dVar14 - dVar22);
    dVar5 = dVar16 + dVar6;
    dVar9 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
    dVar10 = dVar11 * dVar9 + dVar8 * (dVar5 - dVar9);
    dVar7 = dVar8 * dVar9 + dVar10;
    dVar9 = dVar5 * 0.0 + ((dVar16 - dVar5) + dVar6) * __x +
            (dVar8 * dVar9 - dVar7) + dVar10 + dVar11 * (dVar5 - dVar9);
    dVar5 = dVar7 + dVar9;
    dVar6 = __x + dVar5;
    dVar9 = (dVar7 - dVar5) + dVar9;
    if (ABS(__x) <= ABS(dVar5)) {
      dVar15 = (dVar5 - dVar6) + __x + 0.0;
    }
    else {
      dVar9 = (__x - dVar6) + dVar5 + dVar9;
    }
    dVar8 = dVar15 + dVar9 + dVar6;
    dVar6 = (dVar6 - dVar8) + dVar15 + dVar9;
    dVar5 = (dVar6 - dVar8 * 1.224000890110099e-31) + dVar8;
    if (dVar8 * 1.224000890110099e-31 + dVar6 + dVar8 == dVar5) goto joined_r0x41f287a4;
    goto LAB_41f2876a;
  }
  if (dVar6 <= 0.7869997024536133) {
    dVar5 = -1.0;
    if (0.0 <= __x) {
      dVar5 = 1.0;
    }
    iVar2 = (int)(longlong)(dVar6 * 256.0 + -15.5) * 0x20;
    dVar8 = *(double *)(&DAT_41f5cb98 + iVar2);
    dVar6 = dVar6 - *(double *)(&DAT_41f5cb90 + iVar2);
    dVar15 = dVar6 * dVar6;
    dVar9 = dVar6 + (dVar15 * 0.13333354920669913 + 0.3333333333332254) * dVar6 * dVar15;
    dVar11 = ((dVar8 + *(double *)(&DAT_41f5cba0 + iVar2)) * dVar9) /
             (*(double *)(&DAT_41f5cba0 + iVar2) - dVar9);
    dVar9 = (dVar11 - dVar8 * 2.158000398098562e-17) + dVar8;
    if (dVar8 * 2.158000398098562e-17 + dVar11 + dVar8 != dVar9) {
      if (dVar11 < 0.0) {
        dVar9 = -dVar11;
      }
      else {
        dVar9 = dVar11;
      }
      dVar7 = dVar9 * 6.688002744930505e-16 + dVar8 * 1.0010002105718581e-19;
      dVar9 = (dVar11 - dVar7) + dVar8;
      if (dVar11 + dVar7 + dVar8 != dVar9) {
        dVar7 = *(double *)(&DAT_41f5cba8 + iVar2);
        dVar10 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar12 = dVar6 - dVar10;
        dVar11 = ((dVar15 * 0.008863235529902197 + 0.021869488536155203) * dVar15 +
                 0.05396825396825397) * dVar15;
        dVar14 = (dVar10 * dVar10 - dVar15) + dVar10 * dVar12 + dVar10 * dVar12 + dVar12 * dVar12;
        dVar9 = dVar11 + 0.13333333333333333;
        if (ABS(dVar11) < 0.13333333333333333) {
          dVar11 = (0.13333333333333333 - dVar9) + dVar11 + 0.0 + 1.8503717077085942e-18;
        }
        else {
          dVar11 = (dVar11 - dVar9) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
        }
        dVar22 = dVar11 + dVar9;
        dVar19 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar13 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar18 = dVar15 - dVar19;
        dVar16 = dVar18 * dVar13 + dVar19 * (dVar22 - dVar13);
        dVar17 = dVar19 * dVar13 + dVar16;
        dVar11 = dVar14 * dVar22 + ((dVar9 - dVar22) + dVar11) * dVar15 +
                 (dVar19 * dVar13 - dVar17) + dVar16 + dVar18 * (dVar22 - dVar13);
        dVar9 = dVar17 + dVar11;
        dVar11 = (dVar17 - dVar9) + dVar11;
        dVar16 = dVar9 + 0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar9)) {
          dVar11 = (dVar9 - dVar16) + 0.3333333333333333 + 1.850371707708594e-17 + dVar11;
        }
        else {
          dVar11 = (0.3333333333333333 - dVar16) + dVar9 + dVar11 + 1.850371707708594e-17;
        }
        dVar9 = 0.0;
        dVar22 = dVar11 + dVar16;
        dVar17 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar13 = dVar18 * dVar17 + dVar19 * (dVar22 - dVar17);
        dVar20 = dVar19 * dVar17 + dVar13;
        dVar11 = dVar14 * dVar22 + ((dVar16 - dVar22) + dVar11) * dVar15 +
                 (dVar19 * dVar17 - dVar20) + dVar13 + dVar18 * (dVar22 - dVar17);
        dVar15 = dVar20 + dVar11;
        dVar16 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar22 = dVar12 * dVar16 + dVar10 * (dVar15 - dVar16);
        dVar14 = dVar10 * dVar16 + dVar22;
        dVar11 = dVar15 * 0.0 + ((dVar20 - dVar15) + dVar11) * dVar6 +
                 (dVar10 * dVar16 - dVar14) + dVar22 + dVar12 * (dVar15 - dVar16);
        dVar15 = dVar14 + dVar11;
        dVar11 = (dVar14 - dVar15) + dVar11;
        dVar10 = dVar6 + dVar15;
        if (ABS(dVar6) <= ABS(dVar15)) {
          dVar9 = (dVar15 - dVar10) + dVar6 + 0.0;
        }
        else {
          dVar11 = (dVar6 - dVar10) + dVar15 + dVar11;
        }
        dVar12 = dVar9 + dVar11 + dVar10;
        dVar15 = dVar8 + dVar12;
        dVar6 = dVar8;
        if (ABS(dVar8) <= ABS(dVar12)) {
          dVar6 = dVar12;
        }
        dVar9 = (dVar10 - dVar12) + dVar9 + dVar11;
        if (ABS(dVar8) <= ABS(dVar12)) {
          dVar6 = (dVar6 - dVar15) + dVar8 + dVar7 + dVar9;
        }
        else {
          dVar6 = (dVar6 - dVar15) + dVar12 + dVar9 + dVar7;
        }
        dVar11 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
        dVar14 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
        dVar22 = (dVar8 - dVar11) * dVar14 + dVar11 * (dVar12 - dVar14);
        dVar16 = dVar11 * dVar14 + dVar22;
        dVar10 = dVar6 + dVar15;
        dVar9 = dVar7 * dVar12 + dVar8 * dVar9 +
                (dVar11 * dVar14 - dVar16) + dVar22 + (dVar8 - dVar11) * (dVar12 - dVar14);
        dVar8 = dVar16 + dVar9;
        dVar9 = (dVar16 - dVar8) + dVar9;
        dVar11 = 1.0 - dVar8;
        if (ABS(dVar8) < 1.0) {
          dVar9 = (((1.0 - dVar11) - dVar8) - dVar9) + 0.0;
        }
        else {
          dVar9 = ((1.0 - (dVar8 + dVar11)) + 0.0) - dVar9;
        }
        dVar7 = dVar9 + dVar11;
        dVar12 = dVar10 / dVar7;
        dVar8 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
        dVar14 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
        dVar16 = (dVar12 - dVar14) * dVar8 + dVar14 * (dVar7 - dVar8);
        dVar22 = dVar14 * dVar8 + dVar16;
        dVar7 = ((((dVar10 - dVar22) -
                  ((dVar14 * dVar8 - dVar22) + dVar16 + (dVar12 - dVar14) * (dVar7 - dVar8))) +
                 (dVar15 - dVar10) + dVar6) - ((dVar11 - dVar7) + dVar9) * dVar12) / dVar7;
        dVar6 = dVar12 + dVar7;
        dVar7 = (dVar12 - dVar6) + dVar7;
        dVar9 = (dVar7 - dVar6 * 3.000000761829615e-31) + dVar6;
        if (dVar6 * 3.000000761829615e-31 + dVar7 + dVar6 != dVar9) goto LAB_41f2876a;
      }
    }
    dVar5 = dVar5 * dVar9;
    goto joined_r0x41f287a4;
  }
  if (25.0 < dVar6) {
    if (100000000.0 < dVar6) {
      uVar1 = FUN_41f3c870(uVar4,&local_228,&local_220);
      dVar5 = ABS(local_228);
      dVar6 = local_228 + local_220;
      if (ABS(local_220) < dVar5) {
        local_228 = local_228 - dVar6;
      }
      uVar1 = uVar1 & 1;
      if (dVar5 <= ABS(local_220)) {
        local_220 = local_220 - dVar6;
      }
      local_220 = local_220 + local_228;
      if (dVar6 < 0.0) {
        dVar8 = -1.0;
        dVar5 = -dVar6;
        dVar9 = -local_220;
      }
      else {
        dVar8 = 1.0;
        dVar5 = dVar6;
        dVar9 = local_220;
      }
      local_228 = dVar6;
      if (1e-07 < dVar5) {
        if (0.060799986124038696 < dVar5) {
          iVar2 = (int)(longlong)(dVar5 * 256.0 + -15.5) * 0x20;
          dVar15 = *(double *)(&DAT_41f5cb98 + iVar2);
          dVar5 = dVar5 - *(double *)(&DAT_41f5cb90 + iVar2);
          dVar11 = *(double *)(&DAT_41f5cba0 + iVar2);
          dVar6 = dVar9 + dVar5;
          dVar7 = dVar6 + (dVar6 * dVar6 * 0.13333354920669913 + 0.3333333333332254) *
                          dVar6 * dVar6 * dVar6;
          if (uVar1 == 0) {
            dVar7 = ((dVar15 + dVar11) * dVar7) / (dVar11 - dVar7);
            dVar11 = (dVar7 - dVar15 * 2.5190005462624244e-17) + dVar15;
            if (dVar15 * 2.5190005462624244e-17 + dVar7 + dVar15 != dVar11) {
              if (dVar7 < 0.0) {
                dVar11 = -dVar7;
              }
              else {
                dVar11 = dVar7;
              }
              dVar10 = dVar11 * 7.810003762687232e-16 + dVar15 * 1.0010002105718581e-19;
              dVar11 = (dVar7 - dVar10) + dVar15;
              if (dVar7 + dVar10 + dVar15 != dVar11) goto LAB_41f2b27a;
            }
            goto LAB_41f2afe2;
          }
          dVar10 = ((dVar15 + dVar11) * dVar7) / (dVar7 + dVar15);
          dVar7 = dVar11 - (dVar10 - dVar11 * 2.6240008679864356e-17);
          if (dVar11 - (dVar11 * 2.6240008679864356e-17 + dVar10) != dVar7) {
            if (dVar10 < 0.0) {
              dVar7 = -dVar10;
            }
            else {
              dVar7 = dVar10;
            }
            dVar12 = dVar7 * 7.880002565448328e-16 + dVar11 * 1.0010002105718581e-19;
            dVar7 = dVar11 - (dVar10 - dVar12);
            if (dVar11 - (dVar10 + dVar12) != dVar7) {
LAB_41f2b27a:
              dVar11 = ABS(dVar5);
              dVar7 = *(double *)(&DAT_41f5cba8 + iVar2);
              if (ABS(dVar9) < dVar11) {
                dVar5 = dVar5 - dVar6;
              }
              if (dVar11 <= ABS(dVar9)) {
                dVar9 = dVar9 - dVar6;
              }
              dVar9 = dVar9 + dVar5;
              dVar5 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
              dVar12 = dVar6 - dVar5;
              dVar11 = dVar5 * dVar12 + dVar5 * dVar12;
              dVar10 = dVar5 * dVar5 + dVar11;
              dVar11 = dVar9 * dVar6 + dVar9 * dVar6 +
                       (dVar5 * dVar5 - dVar10) + dVar11 + dVar12 * dVar12;
              dVar14 = dVar10 + dVar11;
              dVar11 = (dVar10 - dVar14) + dVar11;
              dVar10 = ((dVar14 * 0.008863235529902197 + 0.021869488536155203) * dVar14 +
                       0.05396825396825397) * dVar14;
              dVar16 = dVar10 + 0.13333333333333333;
              if (0.13333333333333333 <= ABS(dVar10)) {
                dVar10 = (dVar10 - dVar16) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
              }
              else {
                dVar10 = (0.13333333333333333 - dVar16) + dVar10 + 0.0 + 1.8503717077085942e-18;
              }
              dVar18 = dVar10 + dVar16;
              dVar17 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
              dVar13 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
              dVar19 = dVar14 - dVar17;
              dVar22 = dVar19 * dVar13 + dVar17 * (dVar18 - dVar13);
              dVar20 = dVar17 * dVar13 + dVar22;
              dVar10 = dVar11 * dVar18 + ((dVar16 - dVar18) + dVar10) * dVar14 +
                       (dVar17 * dVar13 - dVar20) + dVar22 + dVar19 * (dVar18 - dVar13);
              dVar16 = dVar20 + dVar10;
              dVar10 = (dVar20 - dVar16) + dVar10;
              dVar22 = dVar16 + 0.3333333333333333;
              if (0.3333333333333333 <= ABS(dVar16)) {
                dVar10 = (dVar16 - dVar22) + 0.3333333333333333 + 1.850371707708594e-17 + dVar10;
              }
              else {
                dVar10 = (0.3333333333333333 - dVar22) + dVar16 + dVar10 + 1.850371707708594e-17;
              }
              dVar16 = dVar10 + dVar22;
              dVar18 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
              dVar21 = dVar19 * dVar18 + dVar17 * (dVar16 - dVar18);
              dVar20 = dVar17 * dVar18 + dVar21;
              dVar13 = ABS(dVar6);
              dVar14 = dVar11 * dVar16 + ((dVar22 - dVar16) + dVar10) * dVar14 +
                       (dVar17 * dVar18 - dVar20) + dVar21 + dVar19 * (dVar16 - dVar18);
              dVar10 = dVar20 + dVar14;
              dVar16 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
              dVar22 = dVar12 * dVar16 + dVar5 * (dVar10 - dVar16);
              dVar11 = dVar5 * dVar16 + dVar22;
              dVar5 = dVar9 * dVar10 + ((dVar20 - dVar10) + dVar14) * dVar6 +
                      (dVar5 * dVar16 - dVar11) + dVar22 + dVar12 * (dVar10 - dVar16);
              dVar10 = dVar11 + dVar5;
              dVar12 = dVar6 + dVar10;
              dVar14 = ABS(dVar10);
              dVar11 = dVar11 - dVar10;
              if (dVar14 < dVar13) {
                dVar6 = dVar6 - dVar12;
              }
              else {
                dVar10 = dVar10 - dVar12;
              }
              dVar11 = dVar11 + dVar5;
              if (dVar14 < dVar13) {
                dVar11 = dVar6 + dVar10 + dVar11;
              }
              else {
                dVar9 = dVar10 + dVar6 + dVar9;
              }
              dVar10 = dVar9 + dVar11 + dVar12;
              dVar14 = (dVar12 - dVar10) + dVar9 + dVar11;
              dVar6 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
              dVar9 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
              dVar16 = (dVar15 - dVar6) * dVar9 + dVar6 * (dVar10 - dVar9);
              dVar11 = dVar6 * dVar9 + dVar16;
              dVar12 = dVar15 + dVar10;
              dVar5 = dVar15;
              if (ABS(dVar15) <= ABS(dVar10)) {
                dVar5 = dVar10;
              }
              if (ABS(dVar15) <= ABS(dVar10)) {
                dVar5 = (dVar5 - dVar12) + dVar15 + dVar7 + dVar14;
              }
              else {
                dVar5 = (dVar5 - dVar12) + dVar10 + dVar14 + dVar7;
              }
              dVar6 = dVar7 * dVar10 + dVar15 * dVar14 +
                      (dVar6 * dVar9 - dVar11) + dVar16 + (dVar15 - dVar6) * (dVar10 - dVar9);
              dVar9 = dVar5 + dVar12;
              dVar15 = dVar11 + dVar6;
              dVar6 = (dVar11 - dVar15) + dVar6;
              dVar11 = 1.0 - dVar15;
              dVar5 = (dVar12 - dVar9) + dVar5;
              if (ABS(dVar15) < 1.0) {
                dVar6 = (((1.0 - dVar11) - dVar15) - dVar6) + 0.0;
              }
              else {
                dVar6 = ((1.0 - (dVar15 + dVar11)) + 0.0) - dVar6;
              }
              dVar15 = dVar6 + dVar11;
              dVar6 = (dVar11 - dVar15) + dVar6;
              if (uVar1 == 0) {
                dVar10 = dVar9 / dVar15;
                dVar11 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
                dVar7 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
                dVar12 = (dVar10 - dVar7) * dVar11 + dVar7 * (dVar15 - dVar11);
                dVar14 = dVar7 * dVar11 + dVar12;
                dVar15 = ((((dVar9 - dVar14) -
                           ((dVar7 * dVar11 - dVar14) + dVar12 +
                           (dVar10 - dVar7) * (dVar15 - dVar11))) + dVar5) - dVar6 * dVar10) /
                         dVar15;
                dVar6 = dVar10 + dVar15;
                dVar15 = (dVar10 - dVar6) + dVar15;
                dVar5 = (dVar15 - dVar6 * 2.602000503455879e-25) + dVar6;
                if (dVar6 * 2.602000503455879e-25 + dVar15 + dVar6 == dVar5) goto LAB_41f2b074;
              }
              else {
                dVar7 = dVar15 / dVar9;
                dVar11 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
                dVar10 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
                dVar14 = (dVar7 - dVar10) * dVar11 + dVar10 * (dVar9 - dVar11);
                dVar12 = dVar10 * dVar11 + dVar14;
                dVar9 = ((((dVar15 - dVar12) -
                          ((dVar10 * dVar11 - dVar12) + dVar14 + (dVar7 - dVar10) * (dVar9 - dVar11)
                          )) + dVar6) - dVar5 * dVar7) / dVar9;
                dVar6 = dVar7 + dVar9;
                dVar9 = (dVar7 - dVar6) + dVar9;
                dVar5 = (dVar9 - dVar6 * 2.602000503455879e-25) + dVar6;
                if (dVar6 * 2.602000503455879e-25 + dVar9 + dVar6 == dVar5) goto LAB_41f2b67a;
              }
              goto LAB_41f2876a;
            }
          }
          dVar5 = -dVar8 * dVar7;
          goto joined_r0x41f287a4;
        }
        dVar5 = dVar6 * dVar6;
        dVar9 = local_220 +
                ((((dVar5 * 0.008896546349534924 + 0.021869380598167253) * dVar5 +
                  0.05396825411095433) * dVar5 + 0.1333333333332673) * dVar5 + 0.3333333333333333) *
                dVar6 * dVar5;
        if (uVar1 == 0) {
          dVar5 = (dVar9 - dVar6 * 1.5030004078986521e-18) + dVar6;
          if (dVar6 * 1.5030004078986521e-18 + dVar9 + dVar6 == dVar5) goto joined_r0x41f287a4;
        }
        else {
          dVar5 = dVar6 + dVar9;
          dVar8 = 1.0 / dVar5;
          if (ABS(dVar9) < ABS(dVar6)) {
            dVar6 = dVar6 - dVar5;
          }
          else {
            dVar9 = dVar9 - dVar5;
          }
          dVar11 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
          dVar15 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
          dVar7 = (dVar8 - dVar15) * dVar11 + dVar15 * (dVar5 - dVar11);
          dVar10 = dVar15 * dVar11 + dVar7;
          dVar5 = ((((1.0 - dVar10) -
                    ((dVar15 * dVar11 - dVar10) + dVar7 + (dVar8 - dVar15) * (dVar5 - dVar11))) +
                   0.0) - (dVar9 + dVar6) * dVar8) / dVar5;
          dVar9 = dVar8 + dVar5;
          dVar5 = (dVar8 - dVar9) + dVar5;
          dVar6 = (dVar5 - dVar9 * 1.3650002119452054e-18) + dVar9;
          if (dVar9 * 1.3650002119452054e-18 + dVar5 + dVar9 == dVar6) goto LAB_41f29d4a;
        }
        uVar1 = FUN_41f3fd68(uVar4,auStack_218,10);
        FUN_41f3e154(auStack_218,&local_228,10);
        FUN_41f3e488(SUB84(local_228,0),auStack_174,10);
        FUN_41f3e614(auStack_218,auStack_174,local_d0,10);
        FUN_41f3e154(local_d0,&local_220,10);
        dVar9 = (local_228 - local_228 * 134217729.0) + local_228 * 134217729.0;
        dVar11 = local_228 - dVar9;
        dVar5 = dVar9 * dVar11 + dVar9 * dVar11;
        dVar15 = dVar9 * dVar9 + dVar5;
        dVar6 = local_228 * local_220 + local_228 * local_220 +
                (dVar9 * dVar9 - dVar15) + dVar5 + dVar11 * dVar11;
        dVar8 = dVar15 + dVar6;
        dVar6 = (dVar15 - dVar8) + dVar6;
        dVar5 = dVar8 * ((((((dVar8 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar8 +
                            3.927832388331683e-05) * dVar8 + 9.691537956929451e-05) * dVar8 +
                          0.00023912911424355248) * dVar8 + 0.000590027440945586) * dVar8 +
                        0.0014558343870513183);
        dVar15 = dVar5 + 0.003592128036572481;
        if (0.003592128036572481 <= ABS(dVar5)) {
          dVar5 = (dVar5 - dVar15) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
        }
        else {
          dVar5 = (0.003592128036572481 - dVar15) + dVar5 + 0.0 + -1.253823608406629e-19;
        }
        dVar14 = dVar5 + dVar15;
        dVar10 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
        dVar7 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar12 = dVar8 - dVar10;
        dVar22 = dVar12 * dVar7 + dVar10 * (dVar14 - dVar7);
        dVar16 = dVar10 * dVar7 + dVar22;
        dVar5 = dVar6 * dVar14 + ((dVar15 - dVar14) + dVar5) * dVar8 +
                (dVar10 * dVar7 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar7);
        dVar15 = dVar16 + dVar5;
        dVar5 = (dVar16 - dVar15) + dVar5;
        dVar7 = dVar15 + 0.008863235529902197;
        if (0.008863235529902197 <= ABS(dVar15)) {
          dVar5 = (dVar15 - dVar7) + 0.008863235529902197 + -7.63300580171831e-19 + dVar5;
        }
        else {
          dVar5 = (0.008863235529902197 - dVar7) + dVar15 + dVar5 + -7.63300580171831e-19;
        }
        dVar14 = dVar5 + dVar7;
        dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar22 = dVar12 * dVar15 + dVar10 * (dVar14 - dVar15);
        dVar16 = dVar10 * dVar15 + dVar22;
        dVar5 = dVar6 * dVar14 + ((dVar7 - dVar14) + dVar5) * dVar8 +
                (dVar10 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
        dVar15 = dVar16 + dVar5;
        dVar5 = (dVar16 - dVar15) + dVar5;
        dVar7 = dVar15 + 0.021869488536155203;
        if (0.021869488536155203 <= ABS(dVar15)) {
          dVar5 = (dVar15 - dVar7) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar5;
        }
        else {
          dVar5 = (0.021869488536155203 - dVar7) + dVar15 + dVar5 + -1.7377829530067485e-19;
        }
        dVar14 = dVar5 + dVar7;
        dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar22 = dVar12 * dVar15 + dVar10 * (dVar14 - dVar15);
        dVar16 = dVar10 * dVar15 + dVar22;
        dVar5 = dVar6 * dVar14 + ((dVar7 - dVar14) + dVar5) * dVar8 +
                (dVar10 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
        dVar15 = dVar16 + dVar5;
        dVar5 = (dVar16 - dVar15) + dVar5;
        dVar7 = dVar15 + 0.05396825396825397;
        if (0.05396825396825397 <= ABS(dVar15)) {
          dVar5 = (dVar15 - dVar7) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar5;
        }
        else {
          dVar5 = (0.05396825396825397 - dVar7) + dVar15 + dVar5 + -2.5552752154071065e-18;
        }
        dVar14 = dVar5 + dVar7;
        dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar22 = dVar12 * dVar15 + dVar10 * (dVar14 - dVar15);
        dVar16 = dVar10 * dVar15 + dVar22;
        dVar5 = dVar6 * dVar14 + ((dVar7 - dVar14) + dVar5) * dVar8 +
                (dVar10 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
        dVar15 = dVar16 + dVar5;
        dVar5 = (dVar16 - dVar15) + dVar5;
        dVar7 = dVar15 + 0.13333333333333333;
        if (0.13333333333333333 <= ABS(dVar15)) {
          dVar5 = (dVar15 - dVar7) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar5;
        }
        else {
          dVar5 = (0.13333333333333333 - dVar7) + dVar15 + dVar5 + 1.8503717077085942e-18;
        }
        dVar14 = dVar5 + dVar7;
        dVar15 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar22 = dVar12 * dVar15 + dVar10 * (dVar14 - dVar15);
        dVar16 = dVar10 * dVar15 + dVar22;
        dVar5 = dVar6 * dVar14 + ((dVar7 - dVar14) + dVar5) * dVar8 +
                (dVar10 * dVar15 - dVar16) + dVar22 + dVar12 * (dVar14 - dVar15);
        dVar15 = dVar16 + dVar5;
        dVar5 = (dVar16 - dVar15) + dVar5;
        dVar7 = dVar15 + 0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar15)) {
          dVar5 = (dVar15 - dVar7) + 0.3333333333333333 + 1.850371707708594e-17 + dVar5;
        }
        else {
          dVar5 = (0.3333333333333333 - dVar7) + dVar15 + dVar5 + 1.850371707708594e-17;
        }
        dVar15 = dVar5 + dVar7;
        dVar16 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar22 = dVar12 * dVar16 + dVar10 * (dVar15 - dVar16);
        dVar14 = dVar10 * dVar16 + dVar22;
        dVar6 = dVar6 * dVar15 + ((dVar7 - dVar15) + dVar5) * dVar8 +
                (dVar10 * dVar16 - dVar14) + dVar22 + dVar12 * (dVar15 - dVar16);
        dVar8 = dVar14 + dVar6;
        dVar15 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
        dVar7 = dVar11 * dVar15 + dVar9 * (dVar8 - dVar15);
        dVar5 = dVar9 * dVar15 + dVar7;
        dVar6 = local_220 * dVar8 + ((dVar14 - dVar8) + dVar6) * local_228 +
                (dVar9 * dVar15 - dVar5) + dVar7 + dVar11 * (dVar8 - dVar15);
        dVar9 = dVar5 + dVar6;
        dVar8 = local_228 + dVar9;
        dVar11 = ABS(dVar9);
        dVar5 = dVar5 - dVar9;
        if (dVar11 < ABS(local_228)) {
          dVar15 = local_228 - dVar8;
        }
        else {
          dVar9 = dVar9 - dVar8;
          dVar15 = local_228;
        }
        dVar5 = dVar5 + dVar6;
        if (dVar11 < ABS(local_228)) {
          dVar5 = dVar15 + dVar9 + dVar5;
          dVar6 = local_220;
        }
        else {
          dVar6 = dVar9 + dVar15 + local_220;
        }
        dVar9 = dVar6 + dVar5 + dVar8;
        dVar6 = (dVar8 - dVar9) + dVar6 + dVar5;
        if ((uVar1 & 1) != 0) {
          dVar8 = 1.0 / dVar9;
          dVar5 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
          dVar11 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
          dVar15 = (dVar8 - dVar11) * dVar5 + dVar11 * (dVar9 - dVar5);
          dVar7 = dVar11 * dVar5 + dVar15;
          dVar9 = ((((1.0 - dVar7) -
                    ((dVar11 * dVar5 - dVar7) + dVar15 + (dVar8 - dVar11) * (dVar9 - dVar5))) + 0.0)
                  - dVar6 * dVar8) / dVar9;
          dVar5 = dVar8 + dVar9;
          dVar9 = (dVar8 - dVar5) + dVar9;
          dVar6 = dVar9 - dVar5 * 4.5750008420556996e-29;
          dVar9 = dVar5 * 4.5750008420556996e-29 + dVar9;
          goto LAB_41f29d36;
        }
        dVar5 = (dVar6 - dVar9 * 4.5600002552013535e-29) + dVar9;
        if (dVar9 * 4.5600002552013535e-29 + dVar6 + dVar9 == dVar5) goto joined_r0x41f287a4;
      }
    }
    else {
      dVar11 = __x * 0.6366197723675814 + 6755399441055744.0;
      dVar9 = dVar11 - 6755399441055744.0;
      dVar6 = (__x - dVar9 * 1.5707963407039642) - dVar9 * -1.3909067564377153e-08;
      dVar8 = dVar6 - dVar9 * -4.97899623147991e-17;
      dVar5 = dVar8 - dVar9 * -1.9034889620193266e-25;
      local_220 = ((dVar6 - dVar8) - dVar9 * -4.97899623147991e-17) +
                  ((dVar8 - dVar5) - dVar9 * -1.9034889620193266e-25);
      local_228 = dVar5 + local_220;
      if (ABS(local_220) < ABS(dVar5)) {
        dVar5 = dVar5 - local_228;
      }
      else {
        local_220 = local_220 - local_228;
      }
      local_220 = local_220 + dVar5;
      if (local_228 < 0.0) {
        dVar8 = -1.0;
        dVar6 = -local_228;
        dVar9 = -local_220;
      }
      else {
        dVar8 = 1.0;
        dVar6 = local_228;
        dVar9 = local_220;
      }
      if (1e-07 < dVar6) {
        if (0.060799986124038696 < dVar6) {
          iVar2 = (int)(longlong)(dVar6 * 256.0 + -15.5) * 0x20;
          dVar7 = *(double *)(&DAT_41f5cb98 + iVar2);
          dVar6 = dVar6 - *(double *)(&DAT_41f5cb90 + iVar2);
          dVar10 = *(double *)(&DAT_41f5cba0 + iVar2);
          dVar15 = dVar9 + dVar6;
          dVar5 = dVar15 + (dVar15 * dVar15 * 0.13333354920669913 + 0.3333333333332254) *
                           dVar15 * dVar15 * dVar15;
          if (((ulonglong)dVar11 & 1) == 0) {
            dVar10 = ((dVar7 + dVar10) * dVar5) / (dVar10 - dVar5);
            dVar5 = (dVar10 - dVar7 * 2.5190005462624244e-17) + dVar7;
            if (dVar7 * 2.5190005462624244e-17 + dVar10 + dVar7 != dVar5) {
              if (dVar10 < 0.0) {
                dVar5 = -dVar10;
              }
              else {
                dVar5 = dVar10;
              }
              dVar12 = dVar5 * 7.810003762687232e-16 + dVar7 * 1.0060000003868584e-19;
              dVar5 = (dVar10 - dVar12) + dVar7;
              if (dVar10 + dVar12 + dVar7 != dVar5) goto LAB_41f2ab4e;
            }
LAB_41f2b074:
            dVar5 = dVar8 * dVar5;
            goto joined_r0x41f287a4;
          }
          dVar12 = ((dVar7 + dVar10) * dVar5) / (dVar5 + dVar7);
          dVar5 = dVar10 - (dVar12 - dVar10 * 2.6240008679864356e-17);
          if (dVar10 - (dVar10 * 2.6240008679864356e-17 + dVar12) == dVar5) goto LAB_41f2b6ac;
          if (dVar12 < 0.0) {
            dVar5 = -dVar12;
          }
          else {
            dVar5 = dVar12;
          }
          dVar14 = dVar5 * 7.880002565448328e-16 + dVar10 * 1.0060000003868584e-19;
          dVar5 = dVar10 - (dVar12 - dVar14);
          if (dVar10 - (dVar12 + dVar14) == dVar5) {
LAB_41f2b67a:
            dVar8 = -dVar8;
            goto LAB_41f2b074;
          }
LAB_41f2ab4e:
          dVar5 = ABS(dVar6);
          dVar10 = *(double *)(&DAT_41f5cba8 + iVar2);
          if (ABS(dVar9) < dVar5) {
            dVar6 = dVar6 - dVar15;
          }
          if (dVar5 <= ABS(dVar9)) {
            dVar9 = dVar9 - dVar15;
          }
          dVar14 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
          dVar16 = dVar15 - dVar14;
          dVar12 = dVar14 * dVar16 + dVar14 * dVar16;
          dVar5 = dVar14 * dVar14 + dVar12;
          dVar9 = dVar9 + dVar6;
          dVar12 = dVar9 * dVar15 + dVar9 * dVar15 +
                   (dVar14 * dVar14 - dVar5) + dVar12 + dVar16 * dVar16;
          dVar22 = dVar5 + dVar12;
          dVar12 = (dVar5 - dVar22) + dVar12;
          dVar6 = ((dVar22 * 0.008863235529902197 + 0.021869488536155203) * dVar22 +
                  0.05396825396825397) * dVar22;
          dVar5 = dVar6 + 0.13333333333333333;
          if (0.13333333333333333 <= ABS(dVar6)) {
            dVar6 = (dVar6 - dVar5) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
          }
          else {
            dVar6 = (0.13333333333333333 - dVar5) + dVar6 + 0.0 + 1.8503717077085942e-18;
          }
          dVar13 = dVar6 + dVar5;
          dVar19 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar18 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
          dVar20 = dVar22 - dVar19;
          dVar17 = dVar20 * dVar18 + dVar19 * (dVar13 - dVar18);
          dVar21 = dVar19 * dVar18 + dVar17;
          dVar6 = dVar12 * dVar13 + ((dVar5 - dVar13) + dVar6) * dVar22 +
                  (dVar19 * dVar18 - dVar21) + dVar17 + dVar20 * (dVar13 - dVar18);
          dVar5 = dVar21 + dVar6;
          dVar6 = (dVar21 - dVar5) + dVar6;
          dVar17 = dVar5 + 0.3333333333333333;
          if (0.3333333333333333 <= ABS(dVar5)) {
            dVar6 = (dVar5 - dVar17) + 0.3333333333333333 + 1.850371707708594e-17 + dVar6;
          }
          else {
            dVar6 = (0.3333333333333333 - dVar17) + dVar5 + dVar6 + 1.850371707708594e-17;
          }
          dVar5 = dVar6 + dVar17;
          dVar13 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
          dVar21 = dVar20 * dVar13 + dVar19 * (dVar5 - dVar13);
          dVar18 = dVar19 * dVar13 + dVar21;
          dVar22 = dVar12 * dVar5 + ((dVar17 - dVar5) + dVar6) * dVar22 +
                   (dVar19 * dVar13 - dVar18) + dVar21 + dVar20 * (dVar5 - dVar13);
          dVar5 = dVar18 + dVar22;
          dVar6 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
          dVar17 = dVar16 * dVar6 + dVar14 * (dVar5 - dVar6);
          dVar12 = dVar14 * dVar6 + dVar17;
          dVar5 = dVar9 * dVar5 + ((dVar18 - dVar5) + dVar22) * dVar15 +
                  (dVar14 * dVar6 - dVar12) + dVar17 + dVar16 * (dVar5 - dVar6);
          dVar6 = dVar12 + dVar5;
          dVar14 = dVar15 + dVar6;
          dVar5 = (dVar12 - dVar6) + dVar5;
          if (ABS(dVar15) <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar14) + dVar15 + dVar9 + dVar5;
          }
          else {
            dVar5 = (dVar15 - dVar14) + dVar6 + dVar5 + dVar9;
          }
          dVar9 = dVar5 + dVar14;
          dVar15 = dVar7 + dVar9;
          dVar6 = dVar7;
          if (ABS(dVar7) <= ABS(dVar9)) {
            dVar6 = dVar9;
          }
          dVar5 = (dVar14 - dVar9) + dVar5;
          if (ABS(dVar9) < ABS(dVar7)) {
            dVar6 = (dVar6 - dVar15) + dVar9 + dVar5 + dVar10;
          }
          else {
            dVar6 = (dVar6 - dVar15) + dVar7 + dVar10 + dVar5;
          }
          dVar14 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
          dVar16 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
          dVar17 = (dVar7 - dVar14) * dVar16 + dVar14 * (dVar9 - dVar16);
          dVar22 = dVar14 * dVar16 + dVar17;
          dVar12 = dVar6 + dVar15;
          dVar5 = dVar10 * dVar9 + dVar7 * dVar5 +
                  (dVar14 * dVar16 - dVar22) + dVar17 + (dVar7 - dVar14) * (dVar9 - dVar16);
          dVar9 = dVar22 + dVar5;
          dVar5 = (dVar22 - dVar9) + dVar5;
          dVar7 = 1.0 - dVar9;
          dVar6 = (dVar15 - dVar12) + dVar6;
          if (ABS(dVar9) < 1.0) {
            dVar5 = (((1.0 - dVar7) - dVar9) - dVar5) + 0.0;
          }
          else {
            dVar5 = ((1.0 - (dVar9 + dVar7)) + 0.0) - dVar5;
          }
          dVar9 = dVar5 + dVar7;
          dVar5 = (dVar7 - dVar9) + dVar5;
          if (((ulonglong)dVar11 & 1) == 0) {
            dVar7 = dVar12 / dVar9;
            dVar11 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
            dVar10 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
            dVar15 = (dVar7 - dVar10) * dVar11 + dVar10 * (dVar9 - dVar11);
            dVar14 = dVar10 * dVar11 + dVar15;
            dVar9 = ((((dVar12 - dVar14) -
                      ((dVar10 * dVar11 - dVar14) + dVar15 + (dVar7 - dVar10) * (dVar9 - dVar11))) +
                     dVar6) - dVar5 * dVar7) / dVar9;
            dVar5 = dVar7 + dVar9;
            dVar9 = (dVar7 - dVar5) + dVar9;
            dVar6 = dVar9 - dVar5 * 4.248003365792544e-31;
            dVar9 = dVar5 * 4.248003365792544e-31 + dVar9;
            goto LAB_41f2b730;
          }
          dVar10 = dVar9 / dVar12;
          dVar11 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
          dVar15 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
          dVar14 = (dVar10 - dVar15) * dVar11 + dVar15 * (dVar12 - dVar11);
          dVar7 = dVar15 * dVar11 + dVar14;
          dVar12 = ((((dVar9 - dVar7) -
                     ((dVar15 * dVar11 - dVar7) + dVar14 + (dVar10 - dVar15) * (dVar12 - dVar11))) +
                    dVar5) - dVar6 * dVar10) / dVar12;
          dVar5 = dVar10 + dVar12;
          dVar12 = (dVar10 - dVar5) + dVar12;
          dVar6 = dVar12 - dVar5 * 4.248003365792544e-31;
          dVar12 = dVar5 * 4.248003365792544e-31 + dVar12;
LAB_41f2aa1e:
          if (dVar12 + dVar5 == dVar6 + dVar5) {
            dVar5 = -dVar8 * (dVar6 + dVar5);
            goto joined_r0x41f287a4;
          }
        }
        else {
          dVar5 = local_228 * local_228;
          dVar6 = local_220 +
                  ((((dVar5 * 0.008896546349534924 + 0.021869380598167253) * dVar5 +
                    0.05396825411095433) * dVar5 + 0.1333333333332673) * dVar5 + 0.3333333333333333)
                  * local_228 * dVar5;
          if (((ulonglong)dVar11 & 1) != 0) {
            dVar5 = local_228 + dVar6;
            dVar9 = 1.0 / dVar5;
            if (ABS(dVar6) < ABS(local_228)) {
              dVar6 = (local_228 - dVar5) + dVar6;
            }
            else {
              dVar6 = (dVar6 - dVar5) + local_228;
            }
            dVar8 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
            dVar15 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
            dVar7 = (dVar9 - dVar15) * dVar8 + dVar15 * (dVar5 - dVar8);
            dVar10 = dVar15 * dVar8 + dVar7;
            dVar5 = ((((1.0 - dVar10) -
                      ((dVar15 * dVar8 - dVar10) + dVar7 + (dVar9 - dVar15) * (dVar5 - dVar8))) +
                     0.0) - dVar6 * dVar9) / dVar5;
            dVar8 = dVar9 + dVar5;
            dVar5 = (dVar9 - dVar8) + dVar5;
            dVar6 = (dVar5 - dVar8 * 1.2630005706112916e-18) + dVar8;
            if (dVar8 * 1.2630005706112916e-18 + dVar5 + dVar8 != dVar6) goto LAB_41f297a6;
            goto LAB_41f29d4a;
          }
          dVar5 = (dVar6 - local_228 * 1.4010007665647383e-18) + local_228;
          if (local_228 * 1.4010007665647383e-18 + dVar6 + local_228 == dVar5)
          goto joined_r0x41f287a4;
LAB_41f297a6:
          dVar8 = (local_228 - local_228 * 134217729.0) + local_228 * 134217729.0;
          dVar7 = local_228 - dVar8;
          dVar6 = dVar8 * dVar7 + dVar8 * dVar7;
          dVar5 = dVar8 * dVar8 + dVar6;
          dVar9 = local_220 * local_228 + local_220 * local_228 +
                  (dVar8 * dVar8 - dVar5) + dVar6 + dVar7 * dVar7;
          dVar15 = dVar5 + dVar9;
          dVar9 = (dVar5 - dVar15) + dVar9;
          dVar6 = dVar15 * ((((((dVar15 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar15 +
                               3.927832388331683e-05) * dVar15 + 9.691537956929451e-05) * dVar15 +
                             0.00023912911424355248) * dVar15 + 0.000590027440945586) * dVar15 +
                           0.0014558343870513183);
          dVar5 = dVar6 + 0.003592128036572481;
          if (0.003592128036572481 <= ABS(dVar6)) {
            dVar6 = (dVar6 - dVar5) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
          }
          else {
            dVar6 = (0.003592128036572481 - dVar5) + dVar6 + 0.0 + -1.253823608406629e-19;
          }
          dVar16 = dVar6 + dVar5;
          dVar12 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
          dVar10 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
          dVar14 = dVar15 - dVar12;
          dVar17 = dVar14 * dVar10 + dVar12 * (dVar16 - dVar10);
          dVar22 = dVar12 * dVar10 + dVar17;
          dVar5 = dVar9 * dVar16 + ((dVar5 - dVar16) + dVar6) * dVar15 +
                  (dVar12 * dVar10 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar10);
          dVar6 = dVar22 + dVar5;
          dVar5 = (dVar22 - dVar6) + dVar5;
          dVar10 = dVar6 + 0.008863235529902197;
          if (0.008863235529902197 <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar10) + 0.008863235529902197 + -7.63300580171831e-19 + dVar5;
          }
          else {
            dVar5 = (0.008863235529902197 - dVar10) + dVar6 + dVar5 + -7.63300580171831e-19;
          }
          dVar22 = dVar5 + dVar10;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar6 = dVar14 * dVar16 + dVar12 * (dVar22 - dVar16);
          dVar17 = dVar12 * dVar16 + dVar6;
          dVar5 = dVar9 * dVar22 + ((dVar10 - dVar22) + dVar5) * dVar15 +
                  (dVar12 * dVar16 - dVar17) + dVar6 + dVar14 * (dVar22 - dVar16);
          dVar6 = dVar17 + dVar5;
          dVar5 = (dVar17 - dVar6) + dVar5;
          dVar10 = dVar6 + 0.021869488536155203;
          if (0.021869488536155203 <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar10) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar5;
          }
          else {
            dVar5 = (0.021869488536155203 - dVar10) + dVar6 + dVar5 + -1.7377829530067485e-19;
          }
          dVar22 = dVar5 + dVar10;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar6 = dVar14 * dVar16 + dVar12 * (dVar22 - dVar16);
          dVar17 = dVar12 * dVar16 + dVar6;
          dVar5 = dVar9 * dVar22 + ((dVar10 - dVar22) + dVar5) * dVar15 +
                  (dVar12 * dVar16 - dVar17) + dVar6 + dVar14 * (dVar22 - dVar16);
          dVar6 = dVar17 + dVar5;
          dVar5 = (dVar17 - dVar6) + dVar5;
          dVar10 = dVar6 + 0.05396825396825397;
          if (0.05396825396825397 <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar10) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar5;
          }
          else {
            dVar5 = (0.05396825396825397 - dVar10) + dVar6 + dVar5 + -2.5552752154071065e-18;
          }
          dVar22 = dVar5 + dVar10;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar6 = dVar14 * dVar16 + dVar12 * (dVar22 - dVar16);
          dVar17 = dVar12 * dVar16 + dVar6;
          dVar5 = dVar9 * dVar22 + ((dVar10 - dVar22) + dVar5) * dVar15 +
                  (dVar12 * dVar16 - dVar17) + dVar6 + dVar14 * (dVar22 - dVar16);
          dVar6 = dVar17 + dVar5;
          dVar5 = (dVar17 - dVar6) + dVar5;
          dVar10 = dVar6 + 0.13333333333333333;
          if (0.13333333333333333 <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar10) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar5;
          }
          else {
            dVar5 = (0.13333333333333333 - dVar10) + dVar6 + dVar5 + 1.8503717077085942e-18;
          }
          dVar22 = dVar5 + dVar10;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar6 = dVar14 * dVar16 + dVar12 * (dVar22 - dVar16);
          dVar17 = dVar12 * dVar16 + dVar6;
          dVar5 = dVar9 * dVar22 + ((dVar10 - dVar22) + dVar5) * dVar15 +
                  (dVar12 * dVar16 - dVar17) + dVar6 + dVar14 * (dVar22 - dVar16);
          dVar6 = dVar17 + dVar5;
          dVar5 = (dVar17 - dVar6) + dVar5;
          dVar10 = dVar6 + 0.3333333333333333;
          if (0.3333333333333333 <= ABS(dVar6)) {
            dVar5 = (dVar6 - dVar10) + 0.3333333333333333 + 1.850371707708594e-17 + dVar5;
          }
          else {
            dVar5 = (0.3333333333333333 - dVar10) + dVar6 + dVar5 + 1.850371707708594e-17;
          }
          dVar17 = dVar5 + dVar10;
          dVar16 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
          dVar6 = dVar14 * dVar16 + dVar12 * (dVar17 - dVar16);
          dVar22 = dVar12 * dVar16 + dVar6;
          dVar9 = dVar9 * dVar17 + ((dVar10 - dVar17) + dVar5) * dVar15 +
                  (dVar12 * dVar16 - dVar22) + dVar6 + dVar14 * (dVar17 - dVar16);
          dVar15 = dVar22 + dVar9;
          dVar10 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
          dVar6 = dVar7 * dVar10 + dVar8 * (dVar15 - dVar10);
          dVar5 = dVar8 * dVar10 + dVar6;
          dVar6 = local_220 * dVar15 + ((dVar22 - dVar15) + dVar9) * local_228 +
                  (dVar8 * dVar10 - dVar5) + dVar6 + dVar7 * (dVar15 - dVar10);
          dVar9 = dVar5 + dVar6;
          dVar8 = local_228 + dVar9;
          dVar15 = ABS(dVar9);
          dVar5 = dVar5 - dVar9;
          if (dVar15 < ABS(local_228)) {
            dVar7 = local_228 - dVar8;
          }
          else {
            dVar9 = dVar9 - dVar8;
            dVar7 = local_228;
          }
          dVar5 = dVar5 + dVar6;
          if (dVar15 < ABS(local_228)) {
            dVar5 = dVar7 + dVar9 + dVar5;
            dVar6 = local_220;
          }
          else {
            dVar6 = dVar9 + dVar7 + local_220;
          }
          dVar9 = dVar6 + dVar5 + dVar8;
          dVar6 = (dVar8 - dVar9) + dVar6 + dVar5;
          if (((ulonglong)dVar11 & 1) != 0) {
            dVar8 = 1.0 / dVar9;
            dVar5 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
            dVar11 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
            dVar15 = (dVar8 - dVar11) * dVar5 + dVar11 * (dVar9 - dVar5);
            dVar7 = dVar11 * dVar5 + dVar15;
            dVar9 = ((((1.0 - dVar7) -
                      ((dVar11 * dVar5 - dVar7) + dVar15 + (dVar8 - dVar11) * (dVar9 - dVar5))) +
                     0.0) - dVar6 * dVar8) / dVar9;
            dVar5 = dVar8 + dVar9;
            dVar9 = (dVar8 - dVar5) + dVar9;
            dVar6 = dVar9 - dVar5 * 6.936000344587855e-26;
            dVar9 = dVar5 * 6.936000344587855e-26 + dVar9;
            goto LAB_41f29d36;
          }
          dVar5 = (dVar6 - dVar9 * 6.935004407695013e-26) + dVar9;
          if (dVar9 * 6.935004407695013e-26 + dVar6 + dVar9 == dVar5) goto joined_r0x41f287a4;
        }
      }
    }
  }
  else {
    dVar15 = __x * 0.6366197723675814 + 6755399441055744.0;
    dVar11 = dVar15 - 6755399441055744.0;
    dVar9 = (__x - dVar11 * 1.5707963407039642) - dVar11 * -1.3909067564377153e-08;
    local_228 = dVar9 - dVar11 * -4.9789962505147994e-17;
    local_220 = (dVar9 - local_228) - dVar11 * -4.9789962505147994e-17;
    if (local_228 < 0.0) {
      dVar8 = -1.0;
      dVar6 = -local_228;
      dVar7 = -local_220;
    }
    else {
      dVar8 = 1.0;
      dVar6 = local_228;
      dVar7 = local_220;
    }
    if (1e-07 < dVar6) {
      if (0.060799986124038696 < dVar6) {
        iVar2 = (int)(longlong)(dVar6 * 256.0 + -15.5) * 0x20;
        dVar9 = *(double *)(&DAT_41f5cb98 + iVar2);
        dVar6 = dVar6 - *(double *)(&DAT_41f5cb90 + iVar2);
        dVar10 = *(double *)(&DAT_41f5cba0 + iVar2);
        dVar12 = dVar7 + dVar6;
        dVar5 = dVar12 + (dVar12 * dVar12 * 0.13333354920669913 + 0.3333333333332254) *
                         dVar12 * dVar12 * dVar12;
        if (((ulonglong)dVar15 & 1) == 0) {
          dVar5 = ((dVar9 + dVar10) * dVar5) / (dVar10 - dVar5);
          dVar11 = (dVar5 - dVar9 * 2.5190005462624244e-17) + dVar9;
          if (dVar9 * 2.5190005462624244e-17 + dVar5 + dVar9 != dVar11) {
            if (dVar5 < 0.0) {
              dVar11 = -dVar5;
            }
            else {
              dVar11 = dVar5;
            }
            dVar10 = 7.810003762687232e-16;
            dVar14 = dVar11 * 7.810003762687232e-16 + dVar9 * 1.0010002105718581e-19;
            dVar11 = (dVar5 - dVar14) + dVar9;
            if (dVar5 + dVar14 + dVar9 != dVar11) goto LAB_41f2a626;
          }
LAB_41f2afe2:
          dVar5 = dVar8 * dVar11;
          goto joined_r0x41f287a4;
        }
        dVar11 = ((dVar9 + dVar10) * dVar5) / (dVar5 + dVar9);
        dVar5 = dVar10 - (dVar11 - dVar10 * 2.6240008679864356e-17);
        if (dVar10 - (dVar10 * 2.6240008679864356e-17 + dVar11) == dVar5) {
LAB_41f2b6ac:
          dVar5 = -dVar8 * dVar5;
          goto joined_r0x41f287a4;
        }
        if (dVar11 < 0.0) {
          dVar5 = -dVar11;
        }
        else {
          dVar5 = dVar11;
        }
        dVar5 = dVar5 * 7.880002565448328e-16 + dVar10 * 1.0010002105718581e-19;
        dVar14 = dVar10 - (dVar11 - dVar5);
        if (dVar10 - (dVar11 + dVar5) == dVar14) {
          dVar5 = -dVar8 * dVar14;
          goto joined_r0x41f287a4;
        }
LAB_41f2a626:
        dVar5 = *(double *)(&DAT_41f5cba8 + iVar2);
        if (ABS(dVar6) <= ABS(dVar7)) {
          dVar10 = dVar7 - dVar12;
        }
        if (ABS(dVar7) < ABS(dVar6)) {
          dVar10 = (dVar6 - dVar12) + dVar7;
        }
        else {
          dVar10 = dVar10 + dVar6;
        }
        dVar14 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
        dVar16 = dVar12 - dVar14;
        dVar11 = dVar14 * dVar16 + dVar14 * dVar16;
        dVar6 = dVar14 * dVar14 + dVar11;
        dVar7 = dVar10 * dVar12 + dVar10 * dVar12 +
                (dVar14 * dVar14 - dVar6) + dVar11 + dVar16 * dVar16;
        dVar22 = dVar6 + dVar7;
        dVar7 = (dVar6 - dVar22) + dVar7;
        dVar11 = ((dVar22 * 0.008863235529902197 + 0.021869488536155203) * dVar22 +
                 0.05396825396825397) * dVar22;
        dVar6 = dVar11 + 0.13333333333333333;
        if (0.13333333333333333 <= ABS(dVar11)) {
          dVar11 = (dVar11 - dVar6) + 0.13333333333333333 + 1.8503717077085942e-18 + 0.0;
        }
        else {
          dVar11 = (0.13333333333333333 - dVar6) + dVar11 + 0.0 + 1.8503717077085942e-18;
        }
        dVar17 = dVar11 + dVar6;
        dVar13 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar18 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
        dVar19 = dVar22 - dVar13;
        dVar20 = dVar19 * dVar18 + dVar13 * (dVar17 - dVar18);
        dVar21 = dVar13 * dVar18 + dVar20;
        dVar11 = dVar7 * dVar17 + ((dVar6 - dVar17) + dVar11) * dVar22 +
                 (dVar13 * dVar18 - dVar21) + dVar20 + dVar19 * (dVar17 - dVar18);
        dVar6 = dVar21 + dVar11;
        dVar11 = (dVar21 - dVar6) + dVar11;
        dVar17 = dVar6 + 0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar6)) {
          dVar11 = (dVar6 - dVar17) + 0.3333333333333333 + 1.850371707708594e-17 + dVar11;
        }
        else {
          dVar11 = (0.3333333333333333 - dVar17) + dVar6 + dVar11 + 1.850371707708594e-17;
        }
        dVar6 = dVar11 + dVar17;
        dVar18 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar21 = dVar19 * dVar18 + dVar13 * (dVar6 - dVar18);
        dVar20 = dVar13 * dVar18 + dVar21;
        dVar11 = dVar7 * dVar6 + ((dVar17 - dVar6) + dVar11) * dVar22 +
                 (dVar13 * dVar18 - dVar20) + dVar21 + dVar19 * (dVar6 - dVar18);
        dVar6 = dVar20 + dVar11;
        dVar22 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar17 = dVar16 * dVar22 + dVar14 * (dVar6 - dVar22);
        dVar7 = dVar14 * dVar22 + dVar17;
        dVar6 = dVar10 * dVar6 + ((dVar20 - dVar6) + dVar11) * dVar12 +
                (dVar14 * dVar22 - dVar7) + dVar17 + dVar16 * (dVar6 - dVar22);
        dVar11 = dVar7 + dVar6;
        dVar14 = dVar12 + dVar11;
        dVar6 = (dVar7 - dVar11) + dVar6;
        if (ABS(dVar11) < ABS(dVar12)) {
          dVar10 = (dVar12 - dVar14) + dVar11 + dVar6 + dVar10;
        }
        else {
          dVar10 = (dVar11 - dVar14) + dVar12 + dVar10 + dVar6;
        }
        dVar22 = dVar10 + dVar14;
        dVar16 = dVar9 + dVar22;
        dVar7 = ABS(dVar22);
        dVar11 = ABS(dVar9);
        dVar10 = (dVar14 - dVar22) + dVar10;
        dVar6 = dVar9;
        if (dVar11 <= dVar7) {
          dVar6 = dVar22;
        }
        dVar12 = dVar22;
        if (dVar11 <= dVar7) {
          dVar12 = dVar9;
        }
        dVar14 = dVar10;
        if (dVar11 <= dVar7) {
          dVar14 = dVar5;
        }
        dVar17 = dVar5;
        if (dVar11 <= dVar7) {
          dVar17 = dVar10;
        }
        dVar17 = (dVar6 - dVar16) + dVar12 + dVar14 + dVar17;
        dVar6 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
        dVar11 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar14 = (dVar9 - dVar6) * dVar11 + dVar6 * (dVar22 - dVar11);
        dVar7 = dVar6 * dVar11 + dVar14;
        dVar12 = dVar17 + dVar16;
        dVar5 = dVar5 * dVar22 + dVar9 * dVar10 +
                (dVar6 * dVar11 - dVar7) + dVar14 + (dVar9 - dVar6) * (dVar22 - dVar11);
        dVar6 = dVar7 + dVar5;
        dVar5 = (dVar7 - dVar6) + dVar5;
        dVar11 = 1.0 - dVar6;
        dVar17 = (dVar16 - dVar12) + dVar17;
        if (ABS(dVar6) < 1.0) {
          dVar5 = (((1.0 - dVar11) - dVar6) - dVar5) + 0.0;
        }
        else {
          dVar5 = ((1.0 - (dVar6 + dVar11)) + 0.0) - dVar5;
        }
        dVar9 = dVar5 + dVar11;
        dVar5 = (dVar11 - dVar9) + dVar5;
        if (((ulonglong)dVar15 & 1) != 0) {
          dVar7 = dVar9 / dVar12;
          dVar6 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
          dVar11 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
          dVar10 = (dVar7 - dVar11) * dVar6 + dVar11 * (dVar12 - dVar6);
          dVar15 = dVar11 * dVar6 + dVar10;
          dVar12 = ((((dVar9 - dVar15) -
                     ((dVar11 * dVar6 - dVar15) + dVar10 + (dVar7 - dVar11) * (dVar12 - dVar6))) +
                    dVar5) - dVar17 * dVar7) / dVar12;
          dVar5 = dVar7 + dVar12;
          dVar12 = (dVar7 - dVar5) + dVar12;
          dVar6 = dVar12 - dVar5 * 8.298001573076082e-30;
          dVar12 = dVar5 * 8.298001573076082e-30 + dVar12;
          goto LAB_41f2aa1e;
        }
        dVar15 = dVar12 / dVar9;
        dVar6 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
        dVar7 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
        dVar11 = (dVar15 - dVar7) * dVar6 + dVar7 * (dVar9 - dVar6);
        dVar10 = dVar7 * dVar6 + dVar11;
        dVar9 = ((((dVar12 - dVar10) -
                  ((dVar7 * dVar6 - dVar10) + dVar11 + (dVar15 - dVar7) * (dVar9 - dVar6))) + dVar17
                 ) - dVar5 * dVar15) / dVar9;
        dVar5 = dVar15 + dVar9;
        dVar9 = (dVar15 - dVar5) + dVar9;
        dVar6 = dVar9 - dVar5 * 8.298001573076082e-30;
        dVar9 = dVar5 * 8.298001573076082e-30 + dVar9;
LAB_41f2b730:
        if (dVar9 + dVar5 == dVar6 + dVar5) {
          dVar5 = dVar8 * (dVar6 + dVar5);
          goto joined_r0x41f287a4;
        }
      }
      else {
        dVar5 = local_228 * local_228;
        local_220 = local_220 +
                    ((((dVar5 * 0.008896546349534924 + 0.021869380598167253) * dVar5 +
                      0.05396825411095433) * dVar5 + 0.1333333333332673) * dVar5 +
                    0.3333333333333333) * local_228 * dVar5;
        if (((ulonglong)dVar15 & 1) == 0) {
          dVar5 = (local_220 - local_228 * 1.4010007665647383e-18) + local_228;
          if (local_228 * 1.4010007665647383e-18 + local_220 + local_228 == dVar5)
          goto joined_r0x41f287a4;
        }
        else {
          dVar5 = local_228 + local_220;
          dVar6 = 1.0 / dVar5;
          if (ABS(local_228) <= ABS(local_220)) {
            local_220 = local_220 - dVar5;
          }
          else {
            local_228 = local_228 - dVar5;
          }
          dVar7 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
          dVar8 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
          dVar10 = (dVar6 - dVar8) * dVar7 + dVar8 * (dVar5 - dVar7);
          dVar12 = dVar8 * dVar7 + dVar10;
          dVar5 = ((((1.0 - dVar12) -
                    ((dVar8 * dVar7 - dVar12) + dVar10 + (dVar6 - dVar8) * (dVar5 - dVar7))) + 0.0)
                  - (local_220 + local_228) * dVar6) / dVar5;
          dVar8 = dVar6 + dVar5;
          dVar5 = (dVar6 - dVar8) + dVar5;
          dVar6 = (dVar5 - dVar8 * 1.2630005706112916e-18) + dVar8;
          if (dVar8 * 1.2630005706112916e-18 + dVar5 + dVar8 == dVar6) goto LAB_41f29d4a;
        }
        dVar5 = dVar9 - dVar11 * -4.97899623147991e-17;
        dVar8 = dVar5 - dVar11 * -1.9034889620193266e-25;
        dVar5 = ((dVar9 - dVar5) - dVar11 * -4.97899623147991e-17) +
                ((dVar5 - dVar8) - dVar11 * -1.9034889620193266e-25);
        local_228 = dVar8 + dVar5;
        dVar6 = ABS(dVar5);
        if (ABS(dVar8) <= dVar6) {
          dVar5 = dVar5 - local_228;
          local_220 = dVar5 + dVar8;
        }
        else {
          local_220 = dVar8 - local_228;
        }
        if (dVar6 < ABS(dVar8)) {
          local_220 = local_220 + dVar5;
        }
        dVar8 = (local_228 - local_228 * 134217729.0) + local_228 * 134217729.0;
        dVar11 = local_228 - dVar8;
        dVar5 = dVar8 * dVar11 + dVar8 * dVar11;
        dVar7 = dVar8 * dVar8 + dVar5;
        dVar9 = local_220 * local_228 + local_220 * local_228 +
                (dVar8 * dVar8 - dVar7) + dVar5 + dVar11 * dVar11;
        dVar6 = dVar7 + dVar9;
        dVar9 = (dVar7 - dVar6) + dVar9;
        dVar5 = dVar6 * ((((((dVar6 * 6.451689215655431e-06 + 1.5918905069328964e-05) * dVar6 +
                            3.927832388331683e-05) * dVar6 + 9.691537956929451e-05) * dVar6 +
                          0.00023912911424355248) * dVar6 + 0.000590027440945586) * dVar6 +
                        0.0014558343870513183);
        dVar7 = dVar5 + 0.003592128036572481;
        if (0.003592128036572481 <= ABS(dVar5)) {
          dVar5 = (dVar5 - dVar7) + 0.003592128036572481 + -1.253823608406629e-19 + 0.0;
        }
        else {
          dVar5 = (0.003592128036572481 - dVar7) + dVar5 + 0.0 + -1.253823608406629e-19;
        }
        dVar16 = dVar5 + dVar7;
        dVar12 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar10 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
        dVar14 = dVar6 - dVar12;
        dVar17 = dVar14 * dVar10 + dVar12 * (dVar16 - dVar10);
        dVar22 = dVar12 * dVar10 + dVar17;
        dVar5 = dVar9 * dVar16 + ((dVar7 - dVar16) + dVar5) * dVar6 +
                (dVar12 * dVar10 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar10);
        dVar7 = dVar22 + dVar5;
        dVar5 = (dVar22 - dVar7) + dVar5;
        dVar10 = dVar7 + 0.008863235529902197;
        if (0.008863235529902197 <= ABS(dVar7)) {
          dVar5 = (dVar7 - dVar10) + 0.008863235529902197 + -7.63300580171831e-19 + dVar5;
        }
        else {
          dVar5 = (0.008863235529902197 - dVar10) + dVar7 + dVar5 + -7.63300580171831e-19;
        }
        dVar16 = dVar5 + dVar10;
        dVar7 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
        dVar17 = dVar14 * dVar7 + dVar12 * (dVar16 - dVar7);
        dVar22 = dVar12 * dVar7 + dVar17;
        dVar5 = dVar9 * dVar16 + ((dVar10 - dVar16) + dVar5) * dVar6 +
                (dVar12 * dVar7 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar7);
        dVar7 = dVar22 + dVar5;
        dVar5 = (dVar22 - dVar7) + dVar5;
        dVar10 = dVar7 + 0.021869488536155203;
        if (0.021869488536155203 <= ABS(dVar7)) {
          dVar5 = (dVar7 - dVar10) + 0.021869488536155203 + -1.7377829530067485e-19 + dVar5;
        }
        else {
          dVar5 = (0.021869488536155203 - dVar10) + dVar7 + dVar5 + -1.7377829530067485e-19;
        }
        dVar16 = dVar5 + dVar10;
        dVar7 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
        dVar17 = dVar14 * dVar7 + dVar12 * (dVar16 - dVar7);
        dVar22 = dVar12 * dVar7 + dVar17;
        dVar5 = dVar9 * dVar16 + ((dVar10 - dVar16) + dVar5) * dVar6 +
                (dVar12 * dVar7 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar7);
        dVar7 = dVar22 + dVar5;
        dVar5 = (dVar22 - dVar7) + dVar5;
        dVar10 = dVar7 + 0.05396825396825397;
        if (0.05396825396825397 <= ABS(dVar7)) {
          dVar5 = (dVar7 - dVar10) + 0.05396825396825397 + -2.5552752154071065e-18 + dVar5;
        }
        else {
          dVar5 = (0.05396825396825397 - dVar10) + dVar7 + dVar5 + -2.5552752154071065e-18;
        }
        dVar16 = dVar5 + dVar10;
        dVar7 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
        dVar17 = dVar14 * dVar7 + dVar12 * (dVar16 - dVar7);
        dVar22 = dVar12 * dVar7 + dVar17;
        dVar5 = dVar9 * dVar16 + ((dVar10 - dVar16) + dVar5) * dVar6 +
                (dVar12 * dVar7 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar7);
        dVar7 = dVar22 + dVar5;
        dVar5 = (dVar22 - dVar7) + dVar5;
        dVar10 = dVar7 + 0.13333333333333333;
        if (0.13333333333333333 <= ABS(dVar7)) {
          dVar5 = (dVar7 - dVar10) + 0.13333333333333333 + 1.8503717077085942e-18 + dVar5;
        }
        else {
          dVar5 = (0.13333333333333333 - dVar10) + dVar7 + dVar5 + 1.8503717077085942e-18;
        }
        dVar16 = dVar5 + dVar10;
        dVar7 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
        dVar17 = dVar14 * dVar7 + dVar12 * (dVar16 - dVar7);
        dVar22 = dVar12 * dVar7 + dVar17;
        dVar5 = dVar9 * dVar16 + ((dVar10 - dVar16) + dVar5) * dVar6 +
                (dVar12 * dVar7 - dVar22) + dVar17 + dVar14 * (dVar16 - dVar7);
        dVar7 = dVar22 + dVar5;
        dVar5 = (dVar22 - dVar7) + dVar5;
        dVar10 = dVar7 + 0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar7)) {
          dVar5 = (dVar7 - dVar10) + 0.3333333333333333 + 1.850371707708594e-17 + dVar5;
        }
        else {
          dVar5 = (0.3333333333333333 - dVar10) + dVar7 + dVar5 + 1.850371707708594e-17;
        }
        dVar7 = dVar5 + dVar10;
        dVar22 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
        dVar17 = dVar14 * dVar22 + dVar12 * (dVar7 - dVar22);
        dVar16 = dVar12 * dVar22 + dVar17;
        dVar5 = dVar9 * dVar7 + ((dVar10 - dVar7) + dVar5) * dVar6 +
                (dVar12 * dVar22 - dVar16) + dVar17 + dVar14 * (dVar7 - dVar22);
        dVar6 = dVar16 + dVar5;
        dVar7 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar10 = dVar11 * dVar7 + dVar8 * (dVar6 - dVar7);
        dVar9 = dVar8 * dVar7 + dVar10;
        dVar6 = local_220 * dVar6 + ((dVar16 - dVar6) + dVar5) * local_228 +
                (dVar8 * dVar7 - dVar9) + dVar10 + dVar11 * (dVar6 - dVar7);
        dVar5 = dVar9 + dVar6;
        dVar8 = local_228 + dVar5;
        if (ABS(local_228) <= ABS(dVar5)) {
          dVar11 = (dVar5 - dVar8) + local_228;
        }
        else {
          dVar11 = (local_228 - dVar8) + dVar5;
        }
        dVar6 = (dVar9 - dVar5) + dVar6;
        if (ABS(local_228) <= ABS(dVar5)) {
          dVar6 = dVar11 + local_220 + dVar6;
        }
        else {
          dVar6 = dVar11 + dVar6 + local_220;
        }
        dVar9 = dVar6 + dVar8;
        dVar6 = (dVar8 - dVar9) + dVar6;
        if (((ulonglong)dVar15 & 1) == 0) {
          dVar5 = (dVar6 - dVar9 * 2.0010017156081504e-31) + dVar9;
          if (dVar9 * 2.0010017156081504e-31 + dVar6 + dVar9 == dVar5) goto joined_r0x41f287a4;
        }
        else {
          dVar7 = 1.0 / dVar9;
          dVar5 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
          dVar8 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
          dVar11 = (dVar7 - dVar8) * dVar5 + dVar8 * (dVar9 - dVar5);
          dVar15 = dVar8 * dVar5 + dVar11;
          dVar9 = ((((1.0 - dVar15) -
                    ((dVar8 * dVar5 - dVar15) + dVar11 + (dVar7 - dVar8) * (dVar9 - dVar5))) + 0.0)
                  - dVar6 * dVar7) / dVar9;
          dVar5 = dVar7 + dVar9;
          dVar9 = (dVar7 - dVar5) + dVar9;
          dVar6 = dVar9 - dVar5 * 3.493001211773521e-31;
          dVar9 = dVar5 * 3.493001211773521e-31 + dVar9;
LAB_41f29d36:
          dVar6 = dVar6 + dVar5;
          if (dVar9 + dVar5 == dVar6) {
LAB_41f29d4a:
            dVar5 = -dVar6;
            goto joined_r0x41f287a4;
          }
        }
      }
    }
  }
LAB_41f2876a:
  uVar4 = FUN_41f28150(uVar4);
  dVar5 = (double)CONCAT44(extraout_s1,uVar4);
joined_r0x41f287a4:
  if ((in_fpscr & 0xc00000) == 0) {
    return dVar5;
  }
  return dVar5;
}
