// 功能：功能未能确认；可见对 vfp_propagate_nan、vfp_single_normalise_denormal 的调用。
// 名称：vfp_single_fsqrt
// 地址：0xc040b600
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfp_single_fsqrt(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  ushort uStack_30;
  short sStack_2e;
  uint uStack_2c;
  short sStack_28;
  ushort uStack_26;
  uint uStack_24;

  uVar5 = (param_3 & 0x7fffffff) >> 0x17;
  uVar6 = param_3 >> 0x10 & 0x8000;
  uVar2 = param_3 & 0x7fffff;
  uVar3 = uVar2 << 7;
  uStack_30 = (ushort)((param_3 & 0x7fffffff) >> 0x17);
  sStack_2e = (short)uVar6;
  if (uVar5 == 0 || uVar5 == 0xff) {
    uStack_2c = uVar3;
    if (uVar5 == 0xff) {
      if (uVar2 != 0) {
        uVar2 = vfp_propagate_nan(&sStack_28,&uStack_30,0);
        uVar6 = (uint)uStack_26;
        uVar5 = (uint)sStack_28;
        uVar3 = uStack_24;
        goto LAB_c040b708;
      }
      if (-1 < (int)((param_3 >> 0x10) << 0x10)) goto LAB_c040b740;
      goto LAB_c040b724;
    }
    if (uVar5 != 0) goto LAB_c040b642;
    if (uVar2 == 0) {
LAB_c040b740:
      uVar2 = uVar3;
      goto LAB_c040b708;
    }
    vfp_single_normalise_denormal(&uStack_30);
    if (sStack_2e != 0) goto LAB_c040b724;
  }
  else {
    uStack_2c = uVar3 | 0x40000000;
LAB_c040b642:
    if (uVar6 != 0) {
LAB_c040b724:
      uVar6 = 0;
      uVar5 = 0xff;
      uVar3 = DAT_c08049bc;
      uVar2 = 1;
LAB_c040b708:
      vfp_put_float(uVar5 * 0x800000 + uVar6 * 0x10000 + (uVar3 >> 7),param_1);
      return uVar2;
    }
  }
  uStack_26 = 0;
  sStack_28 = (short)((short)uStack_30 + -0x7f >> 1) + 0x7f;
  iVar1 = vfp_estimate_sqrt_significand((int)(short)uStack_30,uStack_2c);
  uVar2 = iVar1 + 2;
  if ((uVar2 & 0x7f) < 6) {
    if (uVar2 < 2) {
      uStack_24 = 0x7fffffff;
      goto LAB_c040b6d2;
    }
    iVar4 = (int)((ulonglong)uVar2 * (ulonglong)uVar2);
    uVar3 = -iVar4;
    uStack_2c = uStack_2c << (~uStack_30 & 1);
    iVar4 = (uStack_2c - (int)((ulonglong)uVar2 * (ulonglong)uVar2 >> 0x20)) - (uint)(iVar4 != 0);
    if (iVar4 < 0) {
      uVar5 = iVar1 + 1;
      do {
        uVar2 = uVar5;
        uVar5 = uVar2 * 2 | 1;
        bVar7 = CARRY4(uVar5,uVar3);
        uVar3 = uVar5 + uVar3;
        iVar4 = (uint)CARRY4(uVar2,uVar2) + iVar4 + (uint)bVar7;
        uVar5 = uVar2 - 1;
      } while (iVar4 < 0);
    }
    if (uVar3 != 0 || iVar4 != 0) {
      uVar2 = uVar2 | 1;
    }
  }
  uStack_24 = uVar2 & 1 | uVar2 >> 1;
LAB_c040b6d2:
  uVar2 = __vfp_single_normaliseround(param_1,&sStack_28,param_4,0);
  return uVar2;
}
