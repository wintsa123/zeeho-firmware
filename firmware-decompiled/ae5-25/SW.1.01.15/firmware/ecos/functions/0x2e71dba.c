// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d12fe8、FUN_ram_02d1445c、FUN_ram_02e72be0、FUN_ram_02d136b8、FUN_ram_02e6c3c2，操作全局量 LAB_ram_02e71e62、LAB_ram_02e71e64，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e71dba
// 地址：0x2e71dba
// 组件：eCos
// 反编译器：Ghidra 12.2

ulonglong FUN_ram_02e71dba(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 extraout_a1;
  undefined4 extraout_a1_00;
  undefined4 extraout_a1_01;
  undefined4 extraout_a1_02;
  int iVar2;
  undefined4 extraout_a1_03;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;

  lVar20 = CONCAT44(param_2,param_1);
  uVar5 = param_4 & 0x7fffffff;
  if (uVar5 == 0 && param_3 == 0) {
    return 0x3ff0000000000000;
  }
  uVar7 = param_2 & 0x7fffffff;
  if ((0x7ff00000 < uVar7) ||
     ((((uVar7 == 0x7ff00000 && (param_1 != 0)) || (0x7ff00000 < uVar5)) ||
      ((uVar5 == 0x7ff00000 && (param_3 != 0)))))) {
    uVar12 = FUN_ram_02d12fe8(param_1,param_2,param_3,param_4);
    return uVar12;
  }
  if (-1 < (int)param_2) goto LAB_ram_02e71e62;
  if (uVar5 < 0x43400000) {
    if (uVar5 < 0x3ff00000) {
LAB_ram_02e71e62:
      iVar11 = 0;
      goto LAB_ram_02e71e64;
    }
    uVar1 = (int)uVar5 >> 0x14;
    if (0x413 < uVar1) {
      uVar3 = param_3 >> (0x433 - uVar1 & 0x1f);
      if (uVar3 << (0x433 - uVar1 & 0x1f) == param_3) {
        iVar11 = 2 - (uVar3 & 1);
        goto LAB_ram_02e71e64;
      }
      goto LAB_ram_02e71e62;
    }
    if (param_3 == 0) {
      uVar3 = (int)uVar5 >> (0x413 - uVar1 & 0x1f);
      if (uVar3 << (0x413 - uVar1 & 0x1f) == uVar5) {
        iVar11 = 2 - (uVar3 & 1);
      }
      else {
        iVar11 = 0;
      }
      goto LAB_ram_02e71eaa;
    }
    iVar11 = 0;
  }
  else {
    iVar11 = 2;
LAB_ram_02e71e64:
    if (param_3 == 0) {
      if (uVar5 == 0x7ff00000) {
        if (param_1 == 0 && uVar7 == 0x3ff00000) {
          uVar12 = FUN_ram_02d1445c(0,param_4,0,param_4);
          return uVar12;
        }
        param_1 = 0;
        if (uVar7 < 0x3ff00000) {
          if ((int)param_4 < 0) {
            return (ulonglong)(param_4 ^ 0x80000000) << 0x20;
          }
          return 0;
        }
        param_2 = param_4;
        if ((int)param_4 < 0) {
          return 0;
        }
        goto LAB_ram_02e727a8;
      }
LAB_ram_02e71eaa:
      if (uVar5 == 0x3ff00000) {
        if (-1 < (int)param_4) {
LAB_ram_02e727a8:
          return CONCAT44(param_2,param_1);
        }
        lVar14 = 0x3ff0000000000000;
        goto LAB_ram_02e71f3a;
      }
      lVar14 = lVar20;
      if (param_4 == 0x40000000) goto LAB_ram_02e71fa2;
      if ((param_4 == 0x3fe00000) && (-1 < (int)param_2)) {
        uVar12 = FUN_ram_02e72be0(param_1,param_2);
        return uVar12;
      }
    }
  }
  uVar1 = param_2 & 0x7fffffff;
  if ((param_1 == 0) && ((uVar7 == 0 || ((param_2 & 0x3fffffff) == 0x3ff00000)))) {
    if ((int)param_4 < 0) {
      uVar13 = FUN_ram_02d136b8(0,0x3ff00000,0,uVar1);
      uVar1 = (uint)((ulonglong)uVar13 >> 0x20);
      param_1 = (int)uVar13;
    }
    if (-1 < (int)param_2) {
      return CONCAT44(uVar1,param_1);
    }
    if (iVar11 != 0 || uVar7 != 0x3ff00000) {
      if (iVar11 == 1) {
        return CONCAT44(uVar1,param_1) ^ 0x8000000000000000;
      }
      return CONCAT44(uVar1,param_1);
    }
    param_2 = uVar1;
  }
  else if (iVar11 != 0 || -1 < (int)param_2) {
    if (0x41e00000 < uVar5) {
      if (uVar5 < 0x43f00001) {
        if (0x3feffffe < uVar7) {
          if (0x3ff00000 < uVar7) goto LAB_ram_02e71fba;
          uVar13 = FUN_ram_02d12fe8(param_1,uVar1,0,0xbff00000);
          uVar15 = FUN_ram_02e6c3c2(uVar13,0xfffffffe);
          uVar16 = FUN_ram_02d13f08(uVar13,0x60000000,0x3ff71547);
          uVar17 = FUN_ram_02d13f08(uVar13,0xf85ddf44,0x3e54ae0b);
          uVar18 = FUN_ram_02d13f08(uVar13,uVar13);
          uVar15 = FUN_ram_02d1445c(0x55555555,0x3fd55555,uVar15);
          uVar13 = FUN_ram_02d13f08(uVar13,uVar15);
          uVar13 = FUN_ram_02d1445c(0,0x3fe00000,uVar13);
          uVar13 = FUN_ram_02d13f08(uVar18,uVar13);
          uVar13 = FUN_ram_02d13f08(uVar13,0x652b82fe,0x3ff71547);
          uVar13 = FUN_ram_02d1445c(uVar17,uVar13);
          FUN_ram_02d12fe8(uVar16,uVar13);
          uVar15 = FUN_ram_02d1445c(0,extraout_a1,uVar16);
          uVar13 = FUN_ram_02d1445c(uVar13,uVar15);
          uVar8 = extraout_a1;
          goto LAB_ram_02e72430;
        }
LAB_ram_02e71f8c:
        if (-1 < (int)param_4) {
          return 0;
        }
      }
      else {
        if (uVar7 < 0x3ff00000) goto LAB_ram_02e71f8c;
LAB_ram_02e71fba:
        if ((int)param_4 < 1) {
          return 0;
        }
      }
      lVar20 = 0x7e37e43c8800759c;
      lVar14 = 0x7e37e43c8800759c;
      goto LAB_ram_02e71fa2;
    }
    iVar2 = 0;
    if (uVar7 < 0x100000) {
      uVar13 = FUN_ram_02e6c3c2(param_1,uVar1,0x35);
      uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
      param_1 = (int)uVar13;
      iVar2 = -0x35;
    }
    uVar1 = uVar7 & 0xfffff;
    iVar2 = ((int)uVar7 >> 0x14) + -0x3ff + iVar2;
    uVar5 = uVar1 | 0x3ff00000;
    if (uVar1 < 0x3988f) {
LAB_ram_02e72104:
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
      if (0xbb679 < uVar1) {
        iVar2 = iVar2 + 1;
        uVar5 = uVar5 - 0x100000;
        goto LAB_ram_02e72104;
      }
    }
    iVar6 = iVar4 * 8;
    uVar9 = (&DAT_ram_02fbb628)[iVar4 * 2];
    uVar10 = (&DAT_ram_02fbb62c)[iVar4 * 2];
    uVar13 = FUN_ram_02d1445c(param_1,uVar5,uVar9,uVar10);
    uVar15 = FUN_ram_02d12fe8(param_1,uVar5,uVar9,uVar10);
    uVar15 = FUN_ram_02d136b8(0,0x3ff00000,uVar15);
    uVar16 = FUN_ram_02d13f08(uVar13,uVar15);
    uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar4 = ((int)uVar5 >> 1 | 0x20000000U) + 0x80000 + iVar4 * 0x40000;
    uVar17 = FUN_ram_02d13f08(0,uVar8,0,iVar4);
    uVar13 = FUN_ram_02d1445c(uVar13,uVar17);
    uVar17 = FUN_ram_02d1445c(0,iVar4,uVar9,uVar10);
    uVar17 = FUN_ram_02d1445c(param_1,uVar5,uVar17);
    uVar17 = FUN_ram_02d13f08(0,uVar8,uVar17);
    uVar13 = FUN_ram_02d1445c(uVar13,uVar17);
    uVar13 = FUN_ram_02d13f08(uVar15,uVar13);
    uVar15 = FUN_ram_02d13f08(uVar16,uVar16);
    uVar17 = FUN_ram_02d13f08(uVar15,uVar15);
    uVar18 = FUN_ram_02d13f08(uVar15,0x4a454eef,0x3fca7e28);
    uVar18 = FUN_ram_02d12fe8(uVar18,0x93c9db65,0x3fcd864a);
    uVar18 = FUN_ram_02d13f08(uVar15,uVar18);
    uVar18 = FUN_ram_02d12fe8(uVar18,0xa91d4101,0x3fd17460);
    uVar18 = FUN_ram_02d13f08(uVar15,uVar18);
    uVar18 = FUN_ram_02d12fe8(uVar18,0x518f264d,0x3fd55555);
    uVar18 = FUN_ram_02d13f08(uVar15,uVar18);
    uVar18 = FUN_ram_02d12fe8(uVar18,0xdb6fabff,0x3fdb6db6);
    uVar15 = FUN_ram_02d13f08(uVar15,uVar18);
    uVar15 = FUN_ram_02d12fe8(uVar15,0x33333303,0x3fe33333);
    uVar15 = FUN_ram_02d13f08(uVar17,uVar15);
    uVar17 = FUN_ram_02d12fe8(0,uVar8,uVar16);
    uVar17 = FUN_ram_02d13f08(uVar13,uVar17);
    uVar15 = FUN_ram_02d12fe8(uVar15,uVar17);
    uVar17 = FUN_ram_02d13f08(0,uVar8,0,uVar8);
    uVar18 = FUN_ram_02d12fe8(uVar17,0,0x40080000);
    FUN_ram_02d12fe8(uVar18,uVar15);
    uVar18 = FUN_ram_02d13f08(0,uVar8,0,extraout_a1_00);
    uVar13 = FUN_ram_02d13f08(uVar13,0,extraout_a1_00);
    uVar19 = FUN_ram_02d12fe8(0,extraout_a1_00,0,0xc0080000);
    uVar17 = FUN_ram_02d1445c(uVar19,uVar17);
    uVar15 = FUN_ram_02d1445c(uVar15,uVar17);
    uVar15 = FUN_ram_02d13f08(uVar15,uVar16);
    uVar13 = FUN_ram_02d12fe8(uVar13,uVar15);
    FUN_ram_02d12fe8(uVar18,uVar13);
    uVar15 = FUN_ram_02d13f08(0,extraout_a1_01,0xe0000000,0x3feec709);
    uVar16 = FUN_ram_02d13f08(0,extraout_a1_01,0x145b01f5,0xbe3e2fe0);
    uVar17 = FUN_ram_02d1445c(0,extraout_a1_01,uVar18);
    uVar13 = FUN_ram_02d1445c(uVar13,uVar17);
    uVar13 = FUN_ram_02d13f08(uVar13,0xdc3a03fd,0x3feec709);
    uVar13 = FUN_ram_02d12fe8(uVar16,uVar13);
    uVar13 = FUN_ram_02d12fe8(uVar13,*(undefined4 *)(&DAT_ram_02fbb608 + iVar6),
                              *(undefined4 *)(&DAT_ram_02fbb60c + iVar6));
    uVar16 = FUN_ram_02d14c64(iVar2);
    uVar8 = *(undefined4 *)(&DAT_ram_02fbb618 + iVar6);
    uVar9 = *(undefined4 *)(&DAT_ram_02fbb61c + iVar6);
    uVar17 = FUN_ram_02d12fe8(uVar15,uVar13);
    uVar17 = FUN_ram_02d12fe8(uVar17,uVar8,uVar9);
    FUN_ram_02d12fe8(uVar17,uVar16);
    uVar16 = FUN_ram_02d1445c(0,extraout_a1_02,uVar16);
    uVar16 = FUN_ram_02d1445c(uVar16,uVar8,uVar9);
    uVar15 = FUN_ram_02d1445c(uVar16,uVar15);
    uVar13 = FUN_ram_02d1445c(uVar13,uVar15);
    uVar8 = extraout_a1_02;
LAB_ram_02e72430:
    if (iVar11 == 1 && (int)param_2 < 0) {
      uVar5 = 0xbff00000;
    }
    else {
      uVar5 = 0x3ff00000;
    }
    uVar15 = FUN_ram_02d1445c(param_3,param_4,0,param_4);
    uVar15 = FUN_ram_02d13f08(uVar15,0,uVar8);
    uVar13 = FUN_ram_02d13f08(param_3,param_4,uVar13);
    uVar15 = FUN_ram_02d12fe8(uVar15,uVar13);
    uVar13 = FUN_ram_02d13f08(0,param_4,0,uVar8);
    lVar20 = FUN_ram_02d12fe8(uVar15,uVar13);
    uVar7 = (uint)((ulonglong)lVar20 >> 0x20);
    if (0x408fffffffffffff < lVar20) {
      if (lVar20 == 0x4090000000000000) {
        uVar16 = FUN_ram_02d12fe8(uVar15,0x652b82fe,0x3c971547);
        uVar17 = FUN_ram_02d1445c(0x4090000000000000,uVar13);
        iVar11 = FUN_ram_02d13d84(uVar16,uVar17);
        if (iVar11 < 1) goto LAB_ram_02e72588;
      }
      lVar20 = FUN_ram_02d13f08(0,uVar5,0x8800759c,0x7e37e43c);
      lVar14 = 0x7e37e43c8800759c;
      goto LAB_ram_02e71fa2;
    }
    if ((uVar7 & 0x7fffffff) < 0x4090cc00) {
LAB_ram_02e72588:
      iVar11 = 0;
      if (0x3fe00000 < (uVar7 & 0x7fffffff)) {
        uVar7 = (0x100000 >> (((int)(uVar7 & 0x7fffffff) >> 0x14) - 0x3feU & 0x1f)) + uVar7;
        iVar2 = (int)(uVar7 & 0x7fffffff) >> 0x14;
        iVar11 = (int)(uVar7 & 0xfffff | 0x100000) >> (0x413U - iVar2 & 0x1f);
        if (lVar20 < 0) {
          iVar11 = -iVar11;
        }
        uVar13 = FUN_ram_02d1445c(uVar13,0,uVar7 & ~(0xfffff >> (iVar2 - 0x3ffU & 0x1f)));
      }
      FUN_ram_02d12fe8(uVar15,uVar13);
      uVar16 = FUN_ram_02d13f08(0,extraout_a1_03,0,0x3fe62e43);
      uVar13 = FUN_ram_02d1445c(0,extraout_a1_03,uVar13);
      uVar13 = FUN_ram_02d1445c(uVar15,uVar13);
      uVar13 = FUN_ram_02d13f08(uVar13,0xfefa39ef,0x3fe62e42);
      uVar15 = FUN_ram_02d13f08(0,extraout_a1_03,0xca86c39,0xbe205c61);
      uVar13 = FUN_ram_02d12fe8(uVar13,uVar15);
      uVar15 = FUN_ram_02d12fe8(uVar16,uVar13);
      uVar16 = FUN_ram_02d1445c(uVar15,uVar16);
      uVar13 = FUN_ram_02d1445c(uVar13,uVar16);
      uVar16 = FUN_ram_02d13f08(uVar15,uVar15);
      uVar17 = FUN_ram_02d13f08(uVar16,0x72bea4d0,0x3e663769);
      uVar17 = FUN_ram_02d12fe8(uVar17,0xc5d26bf1,0xbebbbd41);
      uVar17 = FUN_ram_02d13f08(uVar16,uVar17);
      uVar17 = FUN_ram_02d12fe8(uVar17,0xaf25de2c,0x3f11566a);
      uVar17 = FUN_ram_02d13f08(uVar16,uVar17);
      uVar17 = FUN_ram_02d12fe8(uVar17,0x16bebd93,0xbf66c16c);
      uVar17 = FUN_ram_02d13f08(uVar16,uVar17);
      uVar17 = FUN_ram_02d12fe8(uVar17,0x5555553e,0x3fc55555);
      uVar16 = FUN_ram_02d13f08(uVar16,uVar17);
      uVar16 = FUN_ram_02d1445c(uVar15,uVar16);
      uVar17 = FUN_ram_02d13f08(uVar15,uVar16);
      uVar16 = FUN_ram_02d12fe8(uVar16,0,0xc0000000);
      uVar16 = FUN_ram_02d136b8(uVar17,uVar16);
      uVar17 = FUN_ram_02d13f08(uVar15,uVar13);
      uVar13 = FUN_ram_02d12fe8(uVar13,uVar17);
      uVar13 = FUN_ram_02d1445c(uVar16,uVar13);
      uVar13 = FUN_ram_02d1445c(uVar13,uVar15);
      uVar13 = FUN_ram_02d1445c(0,0x3ff00000,uVar13);
      iVar2 = (int)((ulonglong)uVar13 >> 0x20) + iVar11 * 0x100000;
      lVar14 = CONCAT44(iVar2,(int)uVar13);
      if (iVar2 >> 0x14 < 1) {
        lVar14 = FUN_ram_02e6c3c2(uVar13,iVar11);
      }
      lVar20 = (ulonglong)uVar5 << 0x20;
    }
    else {
      if (lVar20 == -0x3f6f340000000000) {
        uVar16 = FUN_ram_02d1445c(0xc090cc0000000000,uVar13);
        iVar11 = FUN_ram_02d13e50(uVar15,uVar16);
        if (0 < iVar11) goto LAB_ram_02e72588;
      }
      lVar20 = FUN_ram_02d13f08(0,uVar5,0xc2f8f359,0x1a56e1f);
      lVar14 = 0x1a56e1fc2f8f359;
    }
LAB_ram_02e71fa2:
    uVar12 = FUN_ram_02d13f08(lVar20,lVar14);
    return uVar12;
  }
  lVar14 = FUN_ram_02d1445c(param_1,param_2,param_1,param_2);
  lVar20 = lVar14;
LAB_ram_02e71f3a:
  uVar12 = FUN_ram_02d136b8(lVar14,lVar20);
  return uVar12;
}
