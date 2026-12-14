// 功能：实现 __lgammaf_r_finite：处理相关业务逻辑；调用 ABS、logf32、floorf、VectorSignedToFloat、FUN_41f36ea8，操作全局量 DAT_41f5ea78、DAT_41f5ea7c，按多分支选择处理路径，包含循环遍历。
// 名称：__lgammaf_r_finite
// 地址：0x41f347c8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __lgammaf_r_finite(float param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float unaff_s18;
  float fVar15;
  undefined8 unaff_d11;
  float fVar16;

  *param_2 = 1;
  fVar6 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar6) {
    return param_1 * param_1;
  }
  if (fVar6 == 0.0) {
    if ((int)param_1 < 0) {
      *param_2 = 0xffffffff;
    }
    return 1.0 / ABS(param_1);
  }
  if ((uint)fVar6 < 0x30800000) {
    if ((int)param_1 < 0) {
      param_1 = -param_1;
      *param_2 = 0xffffffff;
    }
    fVar6 = logf32(param_1);
    return -fVar6;
  }
  if ((int)param_1 < 0) {
    if (0x4affffff < (uint)fVar6) {
      return ABS(param_1) / 0.0;
    }
    if ((int)fVar6 + 0xbfffffffU < 0x16fffff) {
      fVar6 = floorf(param_1 * -2.0);
      uVar1 = (uint)fVar6;
      if ((int)(uVar1 << 0x1f) < 0) {
        fVar6 = (float)VectorSignedToFloat((int)~uVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        fVar6 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        in_fpscr = in_fpscr & 0xfffffff | (uint)(param_1 * -2.0 == fVar6) << 0x1e;
        if ((byte)(in_fpscr >> 0x1e) != 0) {
          return INFINITY;
        }
        fVar6 = (float)VectorSignedToFloat(-((int)uVar1 / 2),(byte)(in_fpscr >> 0x16) & 3);
      }
      if ((uVar1 & 2) == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = 1;
      }
      *param_2 = uVar3;
      if ((in_fpscr & 0xc00000) != 0) {
        in_fpscr = 0;
      }
      iVar2 = (uVar1 - 4) * 8;
      fVar8 = (float)((ulonglong)unaff_d11 >> 0x20);
      fVar11 = *(float *)(&DAT_41f5ea78 + iVar2);
      fVar16 = *(float *)(&DAT_41f5ea7c + iVar2);
      fVar12 = (param_1 - fVar11) - fVar16;
      if ((int)(uVar1 - 4) < 2) {
        fVar8 = floorf(param_1 * -8.0);
        iVar2 = (int)(fVar8 - 16.0) * 4;
        iVar4 = *(int *)(&DAT_41f5eb68 + iVar2);
        fVar8 = (float)VectorSignedToFloat((int)(fVar8 - 16.0) * -2 + -0x21,
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar11 = *(float *)(&DAT_41f5eb88 + iVar4 * 4);
        if (*(int *)(&DAT_41f5eb48 + iVar2) != 0) {
          pfVar5 = (float *)(&DAT_41f5eb88 + iVar4 * 4);
          do {
            pfVar5 = pfVar5 + -1;
            fVar11 = *pfVar5 + (param_1 - fVar8 * 0.0625) * fVar11;
          } while ((float *)(&DAT_41f5eb88 + (iVar4 - *(int *)(&DAT_41f5eb48 + iVar2)) * 4) !=
                   pfVar5);
        }
        fVar6 = (float)FUN_41f36ea8((fVar12 * fVar11) / (param_1 - fVar6));
      }
      else {
        fVar14 = ABS(fVar6 - param_1);
        if (ABS((fVar6 - fVar11) - fVar16) < fVar14 * 0.5) {
          fVar6 = (float)FUN_41f3854c();
          fVar8 = -fVar12;
          fVar14 = (float)FUN_41f3854c(fVar14);
          fVar6 = logf32(fVar6 / fVar14);
        }
        else {
          bVar7 = (int)(uVar1 << 0x1f) < 0;
          fVar6 = fVar12;
          if (bVar7) {
            fVar8 = -fVar12;
            fVar6 = fVar8;
          }
          if (!bVar7) {
            fVar8 = -fVar12;
          }
          fVar9 = (float)FUN_41f3854c(fVar6 * 0.5);
          fVar6 = (float)FUN_41f38580(fVar6 * 0.5);
          fVar10 = (float)FUN_41f38580(fVar14);
          fVar14 = (float)FUN_41f3854c(fVar14);
          fVar6 = (float)FUN_41f36ea8(((fVar10 / fVar14) * fVar6 - fVar9) * (fVar9 + fVar9));
        }
        fVar10 = 1.0 - fVar11;
        fVar11 = (float)FUN_41f36ea8(((((1.0 - fVar10) - fVar11) - fVar16) +
                                     ((fVar10 - 2.7182817) - 8.2548404e-08)) / 2.7182817);
        fVar15 = 1.0 - param_1;
        fVar16 = (float)FUN_41f36ea8(fVar12 / fVar15);
        fVar8 = fVar8 / (fVar10 * fVar15);
        fVar13 = 1.0 / fVar15;
        fVar10 = 1.0 / fVar10;
        fVar9 = fVar13 * fVar8 * (fVar10 + fVar13);
        fVar14 = fVar9 + fVar10 * fVar10 * fVar8;
        fVar6 = fVar11 * fVar12 + ((fVar15 - 0.5) + ((1.0 - fVar15) - param_1)) * fVar16 +
                (fVar13 * fVar13 * fVar9 + fVar10 * fVar10 * fVar14) * 0.0007936508 + 0.0 +
                fVar14 * -0.0027777778 + fVar8 * 0.083333336 + fVar6;
      }
      return fVar6;
    }
    if ((uint)fVar6 < 0x3e800000) {
      fVar8 = sinf32(param_1 * 3.1415927);
    }
    else {
      fVar12 = -param_1;
      fVar8 = floorf(fVar12);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar12 == fVar8) {
        uVar1 = (uint)(8388608.0 - param_1) & 1;
        iVar2 = uVar1 << 2;
        fVar8 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        fVar8 = floorf(fVar12 * 0.5);
        fVar8 = fVar12 * 0.5 - fVar8;
        fVar8 = fVar8 + fVar8;
        iVar2 = (int)(fVar8 * 4.0);
      }
      switch(iVar2) {
      case 0:
        fVar8 = sinf32(fVar8 * 3.1415927);
        fVar8 = -fVar8;
        break;
      case 1:
      case 2:
        fVar8 = cosf32((0.5 - fVar8) * 3.1415927);
        fVar8 = -fVar8;
        break;
      case 3:
      case 4:
        fVar8 = sinf32((1.0 - fVar8) * 3.1415927);
        fVar8 = -fVar8;
        break;
      case 5:
      case 6:
        fVar8 = cosf32((fVar8 - 1.5) * 3.1415927);
        break;
      default:
        fVar8 = sinf32((fVar8 - 2.0) * 3.1415927);
        fVar8 = -fVar8;
      }
    }
    uVar1 = in_fpscr & 0xfffffff;
    if (fVar8 == 0.0) {
      return 1.0 / ABS(fVar8);
    }
    unaff_s18 = logf32(3.1415927 / ABS(param_1 * fVar8));
    in_fpscr = uVar1 & 0xfffffff;
    if (fVar8 < 0.0) {
      *param_2 = 0xffffffff;
    }
    if (((int)fVar6 + 0xc0800000U & 0xff7fffff) == 0) {
      fVar12 = 0.0;
      goto LAB_41f348da;
    }
    fVar8 = -param_1;
  }
  else {
    fVar8 = param_1;
    if (((int)fVar6 + 0xc0800000U & 0xff7fffff) == 0) {
      return 0.0;
    }
  }
  if ((int)param_1 << 1 < 0) {
    if (0x40ffffff < (uint)fVar6) {
      if ((uint)fVar6 < 0x4c800000) {
        fVar6 = logf32(fVar8);
        fVar12 = 1.0 / fVar8;
        fVar11 = fVar12 * fVar12;
        fVar12 = (((((fVar11 * -0.0016309293 + 0.0008363399) * fVar11 - 0.00059518754) * fVar11 +
                   0.0007936506) * fVar11 - 0.0027777778) * fVar11 + 0.083333336) * fVar12 +
                 0.41893855 + (fVar8 - 0.5) * (fVar6 - 1.0);
      }
      else {
        fVar6 = logf32(fVar8);
        fVar12 = (fVar6 - 1.0) * fVar8;
      }
      goto switchD_41f349ec_default;
    }
    fVar6 = (float)VectorSignedToFloat((int)fVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = fVar8 - fVar6;
    fVar12 = (((((((fVar6 * 3.1947533e-05 + 0.0018402846) * fVar6 + 0.02664227) * fVar6 + 0.14635047
                 ) * fVar6 + 0.32577878) * fVar6 + 0.21498242) * fVar6 - 0.077215664) * fVar6) /
             ((((((fVar6 * 7.326684e-06 + 0.0007779425) * fVar6 + 0.01864592) * fVar6 + 0.17193386)
                * fVar6 + 0.7219356) * fVar6 + 1.3920053) * fVar6 + 1.0) + fVar6 * 0.5;
    switch((int)fVar8) {
    case 3:
      fVar8 = 1.0;
      goto LAB_41f34d08;
    case 4:
      fVar8 = 1.0;
      goto LAB_41f34cfc;
    case 5:
      fVar8 = 1.0;
      goto LAB_41f34cf0;
    case 6:
      fVar8 = 1.0;
      break;
    case 7:
      fVar8 = fVar6 + 6.0;
      break;
    default:
      goto switchD_41f349ec_default;
    }
    fVar8 = (fVar6 + 5.0) * fVar8;
LAB_41f34cf0:
    fVar8 = (fVar6 + 4.0) * fVar8;
LAB_41f34cfc:
    fVar8 = (fVar6 + 3.0) * fVar8;
LAB_41f34d08:
    fVar6 = logf32((fVar6 + 2.0) * fVar8);
    fVar12 = fVar12 + fVar6;
  }
  else {
    if ((uint)fVar6 < 0x3f666667) {
      fVar12 = logf32(fVar8);
      fVar12 = -fVar12;
      if (0x3f3b4a1f < (uint)fVar6) {
        fVar8 = 1.0 - fVar8;
        goto LAB_41f34af6;
      }
      if ((uint)fVar6 < 0x3e6d3308) goto LAB_41f34dcc;
      fVar6 = 0.46163213;
    }
    else {
      if (0x3fdda617 < (uint)fVar6) {
        fVar12 = 0.0;
        fVar8 = 2.0 - fVar8;
LAB_41f34af6:
        fVar6 = fVar8 * fVar8;
        fVar12 = (((((((fVar6 * 4.4864097e-05 + 0.00010801157) * fVar6 + 0.0005100698) * fVar6 +
                     0.0028905137) * fVar6 + 0.020580808) * fVar6 + 0.32246703) * fVar6 +
                  (((((fVar6 * 2.5214456e-05 + 0.00022086278) * fVar6 + 0.0011927077) * fVar6 +
                    0.007385551) * fVar6 + 0.0673523) * fVar6 + 0.077215664) * fVar8) - fVar8 * 0.5)
                 + fVar12;
        goto switchD_41f349ec_default;
      }
      if ((uint)fVar6 < 0x3f9da620) {
        fVar12 = 0.0;
        fVar8 = fVar8 - 1.0;
LAB_41f34dcc:
        fVar12 = ((((((fVar8 * 0.013381092 + 0.22896373) * fVar8 + 0.9777175) * fVar8 + 1.4549226) *
                    fVar8 + 0.63282704) * fVar8 - 0.077215664) * fVar8) /
                 (((((fVar8 * 0.0032170925 + 0.10422265) * fVar8 + 0.76928514) * fVar8 + 2.1284897)
                   * fVar8 + 2.455978) * fVar8 + 1.0) + fVar8 * -0.5 + fVar12;
        goto switchD_41f349ec_default;
      }
      fVar6 = 1.4616321;
      fVar12 = 0.0;
    }
    fVar8 = fVar8 - fVar6;
    fVar6 = fVar8 * fVar8 * fVar8;
    fVar12 = ((((((fVar6 * 0.00031563206 - 0.0014034647) * fVar6 + 0.0061005387) * fVar6 -
                0.03278854) * fVar6 + 0.4838361) * fVar8 * fVar8 -
              (6.6971007e-09 -
              (((((fVar6 * -0.00031275416 + 0.00088108185) * fVar6 - 0.0036845203) * fVar6 +
                0.017970676) * fVar6 - 0.14758772) +
              ((((fVar6 * 0.00033552918 - 0.0005385953) * fVar6 + 0.0022596477) * fVar6 -
               0.010314224) * fVar6 + 0.06462494) * fVar8) * fVar6)) - 0.121486284) + fVar12;
  }
switchD_41f349ec_default:
  if (-1 < (int)param_1) {
    return fVar12;
  }
LAB_41f348da:
  return unaff_s18 - fVar12;
}
