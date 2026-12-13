// 功能：功能未能确认；可见对 vfp_get_float 的调用。
// 名称：vfp_compare.constprop.0
// 地址：0xc040abec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_compare_constprop_0(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = vfp_get_float();
  if (((param_3 & 0x7fffffff) >> 0x17 == 0xff) && ((param_3 & 0x7fffff) != 0)) {
    uVar3 = (uVar1 & 0x7fffffff) >> 0x17;
    if ((param_2 == 0) && ((int)(param_3 << 9) < 0)) {
      if (uVar3 != 0xff) {
        return 0x30000000;
      }
      uVar2 = 0x30000000;
      if ((uVar1 & 0x7fffff) == 0) {
        return 0x30000000;
      }
      goto LAB_c040ac78;
    }
    if (uVar3 != 0xff) {
      return 0x30000001;
    }
    uVar2 = 0x30000001;
    if ((uVar1 & 0x7fffff) == 0) {
      return 0x30000001;
    }
  }
  else {
    if (((uVar1 & 0x7fffffff) >> 0x17 != 0xff) || ((uVar1 & 0x7fffff) == 0)) {
      if ((uVar1 == param_3) || (((uVar1 | param_3) & 0x7fffffff) == 0)) {
        return 0x60000000;
      }
      if ((int)(uVar1 ^ param_3) < 0) {
        if ((int)uVar1 < 0) {
          uVar2 = 0x80000000;
        }
        else {
          uVar2 = 0x20000000;
        }
        return uVar2;
      }
      if ((uint)((int)uVar1 < (int)param_3) == -((int)uVar1 >> 0x1f)) {
        if ((uint)((int)param_3 < (int)uVar1) == (uint)((int)uVar1 < (int)param_3)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x20000000;
        }
      }
      else {
        uVar2 = 0x80000000;
      }
      return uVar2;
    }
    uVar2 = 0x30000000;
  }
  if (param_2 != 0) {
    return 0x30000001;
  }
LAB_c040ac78:
  if ((uVar1 & 0x400000) == 0) {
    uVar2 = 0x30000001;
  }
  return uVar2;
}
