// 功能：功能未能确认；可见对 vfp_get_double、vfp_put_double 的调用。
// 名称：vfp_double_fdiv
// 地址：0xc040c634
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vfp_double_fdiv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint extraout_r3;
  int iVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  ulonglong uVar18;
  undefined8 uStack_90;
  int iStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  short sStack_58;
  ushort uStack_56;
  uint uStack_50;
  uint uStack_4c;
  ushort uStack_48;
  ushort uStack_46;
  uint uStack_40;
  uint uStack_3c;
  ushort uStack_38;
  undefined2 uStack_36;
  uint uStack_30;
  uint uStack_2c;

  uVar18 = vfp_get_double(param_2);
  uVar12 = (uint)uVar18 >> 0x14;
  uStack_46 = (ushort)(uVar18 >> 0x30) & 0x8000;
  uVar3 = uVar18 & 0x7fffffff000fffff;
  uVar7 = (uint)(uVar3 >> 0x34);
  uStack_40 = (int)uVar3 << 10 | uVar12 << 0x1e;
  uStack_3c = ((int)(uVar18 >> 0x20) << 0xc | uVar12) >> 2;
  if (uVar7 != 0 && uVar7 != 0x7ff) {
    uStack_3c = uStack_3c | 0x40000000;
  }
  uStack_48 = (ushort)(uVar3 >> 0x34);
  uVar18 = vfp_get_double(param_3);
  uVar7 = (uint)(uVar18 >> 0x20);
  uVar11 = uVar7 >> 0x10 & 0xffff8000;
  uStack_36 = (undefined2)uVar11;
  uVar3 = uVar18 & 0x7fffffff000fffff;
  uVar12 = (uint)uVar18 >> 0x14;
  uVar9 = uVar7 << 0xc | uVar12;
  uVar7 = (uint)(uVar3 >> 0x34);
  uStack_30 = (int)uVar3 << 10 | uVar12 << 0x1e;
  uStack_2c = uVar9 >> 2;
  if (uVar7 != 0 && uVar7 != 0x7ff) {
    uVar9 = uStack_2c | 0x40000000;
  }
  uStack_38 = (ushort)(uVar3 >> 0x34);
  if (uVar7 != 0 && uVar7 != 0x7ff) {
    uStack_2c = uVar9;
  }
  uVar11 = uStack_46 ^ uVar11;
  uStack_56 = (ushort)uVar11;
  if (uStack_48 == 0x7ff) {
    puVar10 = &uStack_38;
    puVar8 = &uStack_48;
    if (uStack_3c == 0 && uStack_40 == 0) {
      if (uVar7 == 0x7ff) {
        if (uStack_30 == 0 && uStack_2c == 0) {
LAB_c040ca4e:
          vfp_put_double(DAT_c0804b4c << 0x16,(DAT_c0804b4c >> 10) + 0x7ff00000,param_1);
          return 1;
        }
        goto LAB_c040cabe;
      }
      if (uVar7 != 0) {
        uVar12 = 8;
        goto LAB_c040c6fe;
      }
      if (uStack_30 == 0 && uStack_2c == 0) {
        uVar12 = 8;
        goto LAB_c040ca1e;
      }
LAB_c040ca90:
      uVar6 = 0;
LAB_c040ca2e:
      uVar7 = 0;
      uVar12 = 0;
      iVar14 = 0x7ff00000;
      uStack_50 = 0;
      uStack_4c = 0;
      sStack_58 = 0x7ff;
      goto LAB_c040c9e0;
    }
  }
  else {
    if (uStack_48 == 0) {
      if (uStack_3c == 0 && uStack_40 == 0) {
        if (uVar7 != 0x7ff) {
          if (uVar7 != 0) {
            uVar12 = 3;
            goto LAB_c040c6fe;
          }
          if (uStack_30 == 0 && uStack_2c == 0) goto LAB_c040ca4e;
          uVar12 = 3;
LAB_c040c9aa:
          iVar14 = 5;
          bVar16 = false;
          goto LAB_c040ca24;
        }
        if (uStack_30 == 0 && uStack_2c == 0) {
          uVar12 = 3;
          goto LAB_c040cad8;
        }
      }
      else {
        if (uVar7 != 0x7ff) {
          if (uVar7 == 0) {
            uVar12 = 5;
            if (uStack_30 == 0 && uStack_2c == 0) goto LAB_c040ca1e;
            goto LAB_c040c9aa;
          }
          uVar12 = 5;
LAB_c040c6fe:
          if ((int)(uVar12 << 0x1c) < 0) goto LAB_c040ca90;
          iVar14 = 1;
          bVar16 = false;
          goto LAB_c040c708;
        }
        if (uStack_30 == 0 && uStack_2c == 0) {
          uVar12 = 5;
LAB_c040cad8:
          iVar14 = 0;
          bVar16 = true;
          goto LAB_c040ca20;
        }
      }
    }
    else {
      if (uVar7 != 0x7ff) {
        if (uVar7 != 0) {
          uVar12 = 1;
          goto LAB_c040c6fe;
        }
        uVar12 = 1;
        if (uStack_30 != 0 || uStack_2c != 0) goto LAB_c040c9aa;
LAB_c040ca1e:
        iVar14 = 3;
        bVar16 = false;
LAB_c040ca20:
        if ((int)(uVar12 << 0x1c) < 0) goto LAB_c040ca90;
LAB_c040ca24:
        if (iVar14 << 0x1e < 0) {
          uVar6 = 2;
          goto LAB_c040ca2e;
        }
LAB_c040c708:
        if (!bVar16 && (uVar12 & 2) == 0) {
          if ((int)(uVar12 << 0x1d) < 0) {
            vfp_double_normalise_denormal(&uStack_48);
          }
          if (iVar14 << 0x1d < 0) {
            vfp_double_normalise_denormal(&uStack_38);
          }
          uVar11 = uStack_30;
          uVar7 = uStack_30 * 2;
          uVar9 = uStack_2c * 2 + (uint)CARRY4(uStack_30,uStack_30);
          uVar12 = uStack_3c * 2 + (uint)CARRY4(uStack_40,uStack_40);
          bVar16 = uVar9 <= uVar12;
          sStack_58 = (uStack_48 - uStack_38) + 0x3fe;
          if (uVar12 == uVar9) {
            bVar16 = uVar7 <= uStack_40 * 2;
          }
          if (bVar16) {
            uStack_40 = uStack_40 >> 1 | uStack_3c << 0x1f;
            sStack_58 = (uStack_48 - uStack_38) + 0x3ff;
            uStack_3c = uStack_3c >> 1;
          }
          uVar5 = uStack_3c;
          uVar12 = uStack_40;
          bVar16 = uVar9 <= uStack_3c;
          if (uStack_3c == uVar9) {
            bVar16 = uVar7 <= uStack_40;
          }
          uStack_2c = uVar9;
          uStack_30 = uVar7;
          if (bVar16) {
            uStack_50 = 0xffffffff;
            uStack_4c = 0xffffffff;
          }
          else {
            uStack_90 = (ulonglong)uVar9;
            if (uStack_3c == uVar9 || uVar9 <= uStack_3c) {
              uVar4 = 0xffffffff;
            }
            else {
              if (uStack_3c == 0) {
                uVar4 = __udivsi3(uStack_40,uVar9);
              }
              else {
                __do_div64(uStack_40,uStack_3c);
                uVar4 = extraout_r2;
              }
            }
            iVar14 = (int)((ulonglong)uVar7 * (ulonglong)uVar4);
            lVar1 = uStack_90 * uVar4 + ((ulonglong)uVar7 * (ulonglong)uVar4 >> 0x20);
            uVar11 = uVar11 * 2;
            uStack_70 = (uint)lVar1;
            iStack_6c = (int)((ulonglong)lVar1 >> 0x20);
            uVar13 = -iVar14;
            uVar15 = (uVar12 - uStack_70) - (uint)(iVar14 != 0);
            for (iVar14 = (uVar5 - iStack_6c) -
                          (uint)(uVar12 <= uStack_70 && (uint)(iVar14 == 0) <= uVar12 - uStack_70);
                iVar14 < 0; iVar14 = iVar14 + (uint)(bVar17 || CARRY4(uVar12,(uint)bVar16))) {
              uVar4 = uVar4 - 1;
              bVar16 = CARRY4(uVar13,uVar11);
              uVar13 = uVar13 + uVar11;
              uVar12 = uVar15 + uVar9;
              bVar17 = CARRY4(uVar15,uVar9);
              uVar15 = uVar15 + uVar9 + (uint)bVar16;
            }
            if (uVar15 == uVar9 || uVar9 <= uVar15) {
              uStack_50 = 0xffffffff;
            }
            else {
              if (uVar15 == 0) {
                uStack_50 = __udivsi3(uVar13,uVar9);
                uVar12 = 0;
              }
              else {
                __do_div64(uVar13,uVar15);
                uStack_50 = extraout_r2_00;
                uVar12 = extraout_r3;
              }
              uVar4 = uVar12 | uVar4;
            }
            uStack_4c = uVar4;
            if ((uStack_50 & 0x1ff) < 3) {
              lVar1 = (ulonglong)uStack_50 * (ulonglong)uVar9;
              lVar2 = (ulonglong)uVar7 * (ulonglong)uVar4;
              uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
              uStack_90._0_4_ = (uint)lVar1;
              uStack_90._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
              uVar12 = (uint)(CARRY4(uStack_90._4_4_,uVar12) ||
                             CARRY4(uStack_90._4_4_ + uVar12,
                                    (uint)CARRY4((uint)uStack_90,(uint)lVar2)));
              uStack_90 = (ulonglong)uVar12;
              if (uVar12 != 0) {
                uStack_90 = 0x100000000;
              }
              uStack_80 = (uint)(lVar2 + lVar1);
              lVar1 = (ulonglong)uVar9 * (ulonglong)uVar4 + ((ulonglong)(lVar2 + lVar1) >> 0x20);
              iStack_88 = (int)((ulonglong)uVar7 * (ulonglong)uStack_50);
              uStack_84 = (uint)((ulonglong)uVar7 * (ulonglong)uStack_50 >> 0x20);
              uStack_68 = (uint)lVar1;
              iStack_64 = (int)((ulonglong)lVar1 >> 0x20);
              uVar11 = uStack_68 + CARRY4(uStack_84,uStack_80);
              uVar13 = uVar11 + (uint)uStack_90;
              uVar12 = -iStack_88;
              bVar16 = -(uStack_84 + uStack_80) < (uint)(iStack_88 == 0);
              uVar15 = -(uint)(iStack_88 != 0) - (uStack_84 + uStack_80);
              uVar5 = (uStack_40 - uVar13) - (uint)!bVar16;
              iVar14 = (uStack_3c -
                       (iStack_64 + (uint)CARRY4(uStack_68,(uint)CARRY4(uStack_84,uStack_80)) +
                       uStack_90._4_4_ + CARRY4(uVar11,(uint)uStack_90))) -
                       (uint)(uStack_40 <= uVar13 && (uint)bVar16 <= uStack_40 - uVar13);
              if (iVar14 < 0) {
                uVar11 = (uVar4 - 1) + (uint)(uStack_50 != 0);
                do {
                  uVar4 = uVar11;
                  uStack_50 = uStack_50 - 1;
                  bVar16 = CARRY4(uVar12,uVar7);
                  uVar12 = uVar12 + uVar7;
                  bVar17 = CARRY4(uVar15,uVar9) || CARRY4(uVar15 + uVar9,(uint)bVar16);
                  uVar15 = uVar15 + uVar9 + bVar16;
                  bVar16 = CARRY4(uVar5,(uint)bVar17);
                  uVar5 = uVar5 + bVar17;
                  iVar14 = iVar14 + (uint)bVar16;
                  uVar11 = (uVar4 - 1) + (uint)(uStack_50 != 0);
                } while (iVar14 < 0);
              }
              if (!(uVar12 == 0 && uVar15 == 0)) {
                uStack_50 = uStack_50 | 1;
              }
              uStack_4c = uVar4;
            }
          }
          uVar6 = vfp_double_normaliseround(param_1,&sStack_58,param_4,0,&DAT_c0748084);
          return uVar6;
        }
        iVar14 = 0;
        uStack_50 = 0;
        uVar6 = 0;
        uVar7 = 0;
        uVar12 = 0;
        uStack_4c = 0;
        sStack_58 = 0;
        goto LAB_c040c9e0;
      }
      if (uStack_30 == 0 && uStack_2c == 0) {
        uVar12 = 1;
        goto LAB_c040cad8;
      }
    }
LAB_c040cabe:
    puVar10 = &uStack_48;
    puVar8 = &uStack_38;
  }
  uVar6 = vfp_propagate_nan(&sStack_58,puVar8,puVar10,param_4);
  uVar11 = (uint)uStack_56;
  uVar7 = uStack_50 >> 10 | uStack_4c << 0x16;
  uVar12 = uStack_4c >> 10;
  iVar14 = (int)sStack_58 << 0x14;
LAB_c040c9e0:
  vfp_put_double(uVar7,uVar12 + iVar14 + uVar11 * 0x10000,param_1);
  return uVar6;
}
