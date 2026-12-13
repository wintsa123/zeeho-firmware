// 功能：功能未能确认；可见对 vfp_get_float、vfp_put_float 的调用。
// 名称：vfp_single_fdiv
// 地址：0xc040ae90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_single_fdiv(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  ushort *puVar8;
  uint extraout_r2;
  int iVar9;
  uint uVar10;
  short sStack_38;
  ushort uStack_36;
  uint uStack_34;
  ushort uStack_30;
  ushort uStack_2e;
  uint uStack_2c;
  ushort uStack_28;
  ushort uStack_26;
  uint uStack_24;

  uVar3 = vfp_get_float(param_2);
  uVar7 = (uVar3 & 0x7fffffff) >> 0x17;
  uStack_2e = (ushort)(uVar3 >> 0x10) & 0x8000;
  uStack_2c = (uVar3 & 0x7fffff) << 7;
  uVar10 = (param_3 & 0x7fffffff) >> 0x17;
  if (uVar7 != 0 && uVar7 != 0xff) {
    uStack_2c = uStack_2c | 0x40000000;
  }
  uStack_24 = (param_3 & 0x7fffff) << 7;
  if (uVar10 != 0 && uVar10 != 0xff) {
    uStack_24 = uStack_24 | 0x40000000;
  }
  uStack_26 = (ushort)(param_3 >> 0x10) & 0x8000;
  uVar5 = (param_3 ^ uVar3) >> 0x10 & 0x8000;
  uStack_30 = (ushort)((uVar3 & 0x7fffffff) >> 0x17);
  uStack_28 = (ushort)((param_3 & 0x7fffffff) >> 0x17);
  uStack_36 = (ushort)uVar5;
  if (uVar7 == 0xff) {
    if (uStack_2c == 0) {
      if (uVar10 == 0xff) {
        if (uStack_24 == 0) {
LAB_c040afa2:
          vfp_put_float((DAT_c08049bc >> 7) + 0x7f800000,param_1);
          return 1;
        }
        goto LAB_c040b05e;
      }
      if (uVar10 != 0) {
        uVar3 = 8;
        goto LAB_c040af0e;
      }
      uVar4 = 0;
      if (uStack_24 == 0) {
        uVar3 = 8;
        goto LAB_c040b032;
      }
LAB_c040b020:
      uVar3 = 0;
      iVar9 = 0x7f800000;
      uStack_34 = 0;
      sStack_38 = 0xff;
      goto LAB_c040afec;
    }
    puVar8 = &uStack_28;
    puVar6 = &uStack_30;
  }
  else {
    if (uVar7 == 0) {
      if (uStack_2c == 0) {
        if (uVar10 != 0xff) {
          if (uVar10 != 0) {
            uVar3 = 3;
            goto LAB_c040af0e;
          }
          if (uStack_24 == 0) goto LAB_c040afa2;
          uVar3 = 3;
LAB_c040b014:
          iVar9 = 5;
          bVar2 = false;
          goto LAB_c040b016;
        }
        if (uStack_24 == 0) {
          uVar3 = 3;
          goto LAB_c040b074;
        }
      }
      else {
        if (uVar10 != 0xff) {
          if (uVar10 == 0) {
            if (uStack_24 == 0) {
              uVar3 = 5;
              goto LAB_c040b032;
            }
            uVar3 = 5;
            goto LAB_c040b014;
          }
          uVar3 = 5;
LAB_c040af0e:
          if ((int)(uVar3 << 0x1c) < 0) goto LAB_c040b038;
          iVar9 = 1;
          bVar2 = false;
          goto LAB_c040af18;
        }
        if (uStack_24 == 0) {
          uVar3 = 5;
LAB_c040b074:
          iVar9 = 0;
          bVar2 = true;
          goto LAB_c040b034;
        }
      }
    }
    else {
      if (uVar10 != 0xff) {
        if (uVar10 != 0) {
          uVar3 = 1;
          goto LAB_c040af0e;
        }
        if (uStack_24 != 0) {
          uVar3 = 1;
          goto LAB_c040b014;
        }
        uVar3 = 1;
LAB_c040b032:
        iVar9 = 3;
        bVar2 = false;
LAB_c040b034:
        if ((int)(uVar3 << 0x1c) < 0) {
LAB_c040b038:
          uVar4 = 0;
          goto LAB_c040b020;
        }
LAB_c040b016:
        if (iVar9 << 0x1e < 0) {
          uVar4 = 2;
          goto LAB_c040b020;
        }
LAB_c040af18:
        if (!bVar2 && (uVar3 & 2) == 0) {
          if ((int)(uVar3 << 0x1d) < 0) {
            vfp_single_normalise_denormal(&uStack_30);
          }
          if (iVar9 << 0x1d < 0) {
            vfp_single_normalise_denormal(&uStack_28);
          }
          uVar3 = uStack_24 * 2;
          sStack_38 = (uStack_30 - uStack_28) + 0x7e;
          if (uVar3 <= uStack_2c * 2) {
            uStack_2c = uStack_2c >> 1;
            sStack_38 = (uStack_30 - uStack_28) + 0x7f;
          }
          uStack_24 = uVar3;
          if (uStack_2c == 0) {
            uStack_34 = 0;
            lVar1 = 0;
            uVar3 = 0;
          }
          else {
            __do_div64();
            uStack_34 = extraout_r2;
            if ((extraout_r2 & 0x3f) != 0) goto LAB_c040af82;
            lVar1 = (ulonglong)uVar3 * (ulonglong)extraout_r2;
            uVar3 = uStack_2c;
          }
          if (uVar3 != (uint)((ulonglong)lVar1 >> 0x20) || (int)lVar1 != 0) {
            uStack_34 = uStack_34 | 1;
          }
LAB_c040af82:
          uVar4 = __vfp_single_normaliseround(param_1,&sStack_38,param_4,0);
          return uVar4;
        }
        sStack_38 = 0;
        uVar3 = 0;
        iVar9 = 0;
        uVar4 = 0;
        uStack_34 = 0;
        goto LAB_c040afec;
      }
      if (uStack_24 == 0) {
        uVar3 = 1;
        goto LAB_c040b074;
      }
    }
LAB_c040b05e:
    puVar8 = &uStack_30;
    puVar6 = &uStack_28;
  }
  uVar4 = vfp_propagate_nan(&sStack_38,puVar6,puVar8,param_4);
  uVar5 = (uint)uStack_36;
  iVar9 = (int)sStack_38 << 0x17;
  uVar3 = uStack_34 >> 7;
LAB_c040afec:
  vfp_put_float(iVar9 + uVar5 * 0x10000 + uVar3,param_1);
  return uVar4;
}
