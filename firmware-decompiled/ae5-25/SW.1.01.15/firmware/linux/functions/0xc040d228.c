// 功能：功能未能确认；可见对 vfp_get_double、vfp_propagate_nan 的调用。
// 名称：vfp_double_fsqrt
// 地址：0xc040d228
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vfp_double_fsqrt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r3;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  ulonglong uVar13;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_88;
  int iStack_84;
  ushort uStack_48;
  short sStack_46;
  uint uStack_40;
  uint uStack_3c;
  short sStack_38;
  ushort uStack_36;
  uint uStack_30;
  uint uStack_2c;

  uVar13 = vfp_get_double(param_3);
  uVar8 = (uint)(uVar13 >> 0x20);
  uVar3 = (uint)uVar13 >> 0x14;
  uVar13 = uVar13 & 0x7fffffff000fffff;
  uVar7 = (uint)(uVar13 >> 0x34);
  uVar5 = uVar8 >> 0x10;
  uVar9 = uVar5 & 0x8000;
  uStack_48 = (ushort)(uVar13 >> 0x34);
  uVar2 = (int)uVar13 << 10 | uVar3 << 0x1e;
  sStack_46 = (short)uVar9;
  uVar3 = (uVar8 << 0xc | uVar3) >> 2;
  uStack_40 = uVar2;
  if (uVar7 == 0 || uVar7 == 0x7ff) {
    uStack_3c = uVar3;
    if (uVar7 == 0x7ff) {
      if (uVar2 != 0 || uVar3 != 0) {
        uVar4 = vfp_propagate_nan(&sStack_38,&uStack_48,0,param_4);
        uVar9 = (uint)uStack_36;
        uVar7 = (uint)sStack_38;
        uVar2 = uStack_30;
        uVar3 = uStack_2c;
        goto LAB_c040d456;
      }
      if (-1 < (int)(uVar5 << 0x10)) {
        uVar4 = 0;
        goto LAB_c040d456;
      }
    }
    else {
      if (uVar7 != 0) goto LAB_c040d282;
      if (uVar2 == 0 && uVar3 == 0) {
        uVar4 = 0;
        goto LAB_c040d456;
      }
      vfp_double_normalise_denormal(&uStack_48);
      if (sStack_46 == 0) goto LAB_c040d28a;
    }
  }
  else {
    uStack_3c = uVar3 | 0x40000000;
LAB_c040d282:
    if (uVar9 == 0) {
LAB_c040d28a:
      uStack_36 = 0;
      sStack_38 = (short)((short)uStack_48 + -0x3ff >> 1) + 0x3ff;
      uVar3 = vfp_estimate_sqrt_significand((int)(short)uStack_48,uStack_3c);
      uVar2 = uStack_48 & 1;
      uVar8 = uStack_3c >> uVar2 + 1;
      uStack_9c = uVar3 >> 1;
      uVar2 = uStack_40 >> uVar2 + 1 | uStack_3c << (0x1f - uVar2 & 0xff) |
              uStack_3c >> (uVar2 - 0x1f & 0xff);
      uStack_a0 = uVar3 * -0x80000000;
      bVar11 = uStack_9c <= uVar8;
      if (uVar8 == uStack_9c) {
        bVar11 = uStack_a0 <= uVar2;
      }
      uStack_40 = uVar2;
      uStack_3c = uVar8;
      if (bVar11) {
        uVar3 = 0xffffffff;
        uVar5 = 0xffffffff;
      }
      else {
        uStack_30 = uStack_a0;
        uStack_2c = uStack_9c;
        if (uVar8 == uStack_9c || uStack_9c <= uVar8) {
          uVar5 = 0xffffffff;
        }
        else if (uVar8 == 0) {
          uVar5 = __udivsi3(uVar2,uStack_9c);
        }
        else {
          __do_div64(uVar2,uVar8);
          uVar5 = extraout_r2;
        }
        iVar10 = (int)((ulonglong)uStack_a0 * (ulonglong)uVar5);
        lVar1 = (ulonglong)uStack_9c * (ulonglong)uVar5 +
                ((ulonglong)uStack_a0 * (ulonglong)uVar5 >> 0x20);
        uStack_88 = (uint)lVar1;
        iStack_84 = (int)((ulonglong)lVar1 >> 0x20);
        uVar3 = uVar3 * -0x80000000;
        uVar7 = -iVar10;
        uVar9 = (uVar2 - uStack_88) - (uint)(iVar10 != 0);
        iVar10 = (uVar8 - iStack_84) -
                 (uint)(uVar2 <= uStack_88 && (uint)(iVar10 == 0) <= uVar2 - uStack_88);
        if (iVar10 < 0) {
          do {
            uVar5 = uVar5 - 1;
            bVar11 = CARRY4(uVar7,uVar3);
            uVar7 = uVar7 + uVar3;
            uVar2 = uVar9 + uStack_9c;
            bVar12 = CARRY4(uVar9,uStack_9c);
            uVar9 = uVar9 + uStack_9c + (uint)bVar11;
            iVar10 = iVar10 + (uint)(bVar12 || CARRY4(uVar2,(uint)bVar11));
          } while (iVar10 < 0);
        }
        uVar2 = 0;
        if (uVar9 == uStack_9c || uStack_9c <= uVar9) {
          uVar3 = 0xffffffff;
          uStack_a0 = uStack_30;
          uStack_9c = uStack_2c;
        }
        else {
          if (uVar9 == 0) {
            uVar3 = __udivsi3(uVar7,uStack_9c);
          }
          else {
            __do_div64(uVar7,uVar9);
            uVar3 = extraout_r2_00;
            uVar2 = extraout_r3;
          }
          uVar5 = uVar5 | uVar2;
          uStack_a0 = uStack_30;
          uStack_9c = uStack_2c;
        }
      }
      uVar2 = uStack_a0 + uVar3;
      iVar10 = uStack_9c + uVar5 + CARRY4(uStack_a0,uVar3);
      uStack_a8 = uVar2 + 2;
      uStack_a4 = iVar10 + (uint)(0xfffffffd < uVar2);
      if ((uStack_a8 & 0x3ff) < 6) {
        if (uStack_a4 == 0 && uStack_a8 < 2) {
          uStack_30 = 0xffffffff;
          uStack_2c = 0x7fffffff;
        }
        else {
          bVar11 = CARRY4(uStack_40,uStack_40);
          uVar3 = uStack_40 * 2;
          uStack_40 = uStack_40 * 4;
          uStack_3c = (uStack_3c * 2 + (uint)bVar11) * 2 + (uint)CARRY4(uVar3,uVar3);
          uVar5 = (uint)((ulonglong)uStack_a8 * (ulonglong)uStack_a4);
          uVar7 = (uint)((ulonglong)uStack_a8 * (ulonglong)uStack_a4 >> 0x20);
          uVar8 = uVar5 * 2;
          uVar3 = uVar7 * 2 + (uint)CARRY4(uVar5,uVar5);
          bVar11 = uVar7 <= uVar3;
          if (uVar3 == uVar7) {
            bVar11 = uVar5 <= uVar8;
          }
          uStack_9c = (uint)((ulonglong)uStack_a8 * (ulonglong)uStack_a8 >> 0x20);
          iVar6 = (int)((ulonglong)uStack_a8 * (ulonglong)uStack_a8);
          lVar1 = (ulonglong)uStack_a4 * (ulonglong)uStack_a4 + (ulonglong)uVar3 +
                  (ulonglong)CONCAT14(!bVar11,(uint)CARRY4(uStack_9c,uVar8));
          uVar7 = (uint)lVar1;
          uVar3 = -iVar6;
          bVar11 = -(uStack_9c + uVar8) < (uint)(iVar6 == 0);
          uVar5 = -(uint)(iVar6 != 0) - (uStack_9c + uVar8);
          uVar8 = (uStack_40 - uVar7) - (uint)!bVar11;
          iVar6 = (uStack_3c - (int)((ulonglong)lVar1 >> 0x20)) -
                  (uint)(uStack_40 <= uVar7 && (uint)bVar11 <= uStack_40 - uVar7);
          if (iVar6 < 0) {
            uVar7 = iVar10 + (uint)(0xfffffffe < uVar2);
            uVar2 = uVar2 + 1;
            do {
              uStack_a8 = uVar2;
              uStack_a4 = uVar7;
              uVar7 = -((int)uStack_a4 >> 0x1f);
              uVar9 = uStack_a8 * 2 | 1;
              uVar2 = uStack_a4 * 2 + (uint)CARRY4(uStack_a8,uStack_a8);
              bVar11 = CARRY4(uVar3,uVar9);
              uVar3 = uVar3 + uVar9;
              bVar12 = CARRY4(uVar5,uVar2) || CARRY4(uVar5 + uVar2,(uint)bVar11);
              uVar5 = uVar5 + uVar2 + bVar11;
              uVar2 = uVar8 + uVar7;
              bVar11 = CARRY4(uVar8,uVar7);
              uVar8 = uVar8 + uVar7 + (uint)bVar12;
              iVar6 = iVar6 + (uint)(bVar11 || CARRY4(uVar2,(uint)bVar12));
              uVar7 = (uStack_a4 - 1) + (uint)(uStack_a8 != 0);
              uVar2 = uStack_a8 - 1;
            } while (iVar6 < 0);
          }
          uStack_2c = uStack_a4 >> 1;
          if ((iVar6 != 0 || uVar5 != 0) || (uVar8 != 0 || uVar3 != 0)) {
            uStack_a8 = uStack_a8 | 1;
          }
          uStack_30 = uStack_a8 >> 1 | uStack_a4 << 0x1f | uStack_a8 & 1;
        }
      }
      else {
        uStack_30 = uStack_a8 >> 1 | uStack_a4 * -0x80000000;
        uStack_2c = uStack_a4 >> 1;
        if ((uVar2 & 1) != 0) {
          uStack_30 = uStack_30 | 1;
        }
      }
      uVar4 = vfp_double_normaliseround(param_1,&sStack_38,param_4,0,"fsqrt");
      return uVar4;
    }
  }
  uVar4 = 1;
  uVar9 = 0;
  uVar7 = 0x7ff;
  uVar2 = 0;
  uVar3 = DAT_c0804b4c;
LAB_c040d456:
  vfp_put_double(uVar2 >> 10 | uVar3 << 0x16,uVar7 * 0x100000 + uVar9 * 0x10000 + (uVar3 >> 10),
                 param_1);
  return uVar4;
}
