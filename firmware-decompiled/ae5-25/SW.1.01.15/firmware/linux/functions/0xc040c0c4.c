// 功能：功能未能确认；可见对 vfp_get_double、vfp_put_float 的调用。
// 名称：vfp_double_fcvts
// 地址：0xc040c0c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vfp_double_fcvts(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  short sStack_38;
  undefined2 uStack_36;
  uint uStack_34;
  ushort uStack_30;
  undefined2 uStack_2e;
  uint uStack_28;
  uint uStack_24;

  uVar7 = vfp_get_double(param_3);
  uVar4 = (uint)(uVar7 >> 0x20);
  uVar2 = uVar7 & 0x7fffffff000fffff;
  uVar5 = (uint)(uVar2 >> 0x34);
  uVar6 = uVar4 << 0xc;
  uStack_30 = (ushort)(uVar2 >> 0x34);
  uVar1 = (uint)uVar7 >> 0x14;
  uVar4 = uVar4 >> 0x10 & 0xffff8000;
  uStack_28 = (int)uVar2 << 10 | uVar1 << 0x1e;
  uStack_24 = (uVar6 | uVar1) >> 2;
  uStack_36 = (undefined2)uVar4;
  uStack_2e = uStack_36;
  if (uVar5 == 0 || uVar5 == 0x7ff) {
    uStack_34 = uStack_24;
    if (uVar5 == 0x7ff) {
      uVar3 = 0;
      if (uStack_28 == 0 && uStack_24 == 0) {
        if (uStack_28 != 0) {
          uStack_34 = uStack_24 | 1;
        }
      }
      else if ((uVar6 & 0x80000000) == 0) {
        if (uStack_28 != 0) {
          uStack_34 = uStack_24 | 1;
        }
        uVar3 = 1;
      }
      else {
        if (uStack_28 != 0) {
          uStack_34 = uStack_24 | 1;
        }
        uStack_34 = uStack_34 | 0x20000000;
      }
      sStack_38 = 0xff;
      vfp_put_float(uVar4 * 0x10000 + 0x7f800000 + (uStack_34 >> 7),param_1);
      return uVar3;
    }
    if (uVar5 == 0) {
      if (uStack_28 == 0 && uStack_24 == 0) {
        if (uStack_28 != 0) {
          uStack_34 = uStack_24 | 1;
        }
        sStack_38 = 0;
        goto LAB_c040c13a;
      }
      vfp_double_normalise_denormal(&uStack_30);
      uStack_34 = uStack_24;
      if (uStack_28 != 0) {
        uStack_34 = uStack_24 | 1;
      }
    }
    else if (uStack_28 != 0) {
      uStack_34 = uStack_24 | 1;
    }
  }
  else {
    uStack_34 = uStack_24 | 0x40000000;
    if (uStack_28 != 0) {
      uStack_34 = uStack_24 | 0x40000001;
    }
    uStack_24 = uStack_24 | 0x40000000;
  }
  sStack_38 = uStack_30 - 0x380;
LAB_c040c13a:
  uStack_36 = uStack_2e;
  uVar3 = __vfp_single_normaliseround(param_1,&sStack_38,param_4,0);
  return uVar3;
}
