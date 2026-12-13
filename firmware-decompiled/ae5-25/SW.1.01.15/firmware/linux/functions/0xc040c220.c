// 功能：功能未能确认；可见对 vfp_get_double、SBORROW4 的调用。
// 名称：vfp_compare.constprop.0
// 地址：0xc040c220
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_compare_constprop_0(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;

  uVar7 = vfp_get_double(param_3);
  uVar3 = (uint)(uVar7 >> 0x20);
  uVar1 = (uint)uVar7;
  if (((uVar3 & 0x7fffffff) >> 0x14 == 0x7ff) && ((uVar7 & 0xfffff00000000) != 0 || uVar1 != 0)) {
    uVar6 = 0x30000001;
    if ((param_2 == 0) && (uVar6 = 0x30000001, (uVar7 & 0x8000000000000) != 0)) {
      uVar6 = 0x30000000;
    }
    uVar7 = vfp_get_double(param_1);
    uVar5 = (uint)(uVar7 >> 0x20);
    if ((uVar5 & 0x7fffffff) >> 0x14 != 0x7ff) {
      return uVar6;
    }
    if ((uVar7 & 0xfffff00000000) == 0 && (int)uVar7 == 0) {
      return uVar6;
    }
  }
  else {
    uVar8 = vfp_get_double(param_1);
    uVar5 = (uint)(uVar8 >> 0x20);
    uVar2 = (uint)uVar8;
    if (((uVar5 & 0x7fffffff) >> 0x14 != 0x7ff) || (uVar2 == 0 && (uVar8 & 0xfffff00000000) == 0)) {
      if ((uVar7 == uVar8) || (((uVar3 | uVar5) & 0x7fffffff) == 0 && (uVar1 == 0 && uVar2 == 0))) {
        return 0x60000000;
      }
      if ((int)(uVar3 ^ uVar5) < 0) {
        if ((longlong)uVar8 < 0) {
          return 0x80000000;
        }
        return 0x20000000;
      }
      uVar4 = (uint)((int)((uVar5 - uVar3) - (uint)(uVar2 < uVar1)) < 0 !=
                    (SBORROW4(uVar5,uVar3) != SBORROW4(uVar5 - uVar3,(uint)(uVar2 < uVar1))));
      if (uVar4 != -((int)uVar5 >> 0x1f)) {
        return 0x80000000;
      }
      if (((int)((uVar3 - uVar5) - (uint)(uVar1 < uVar2)) < 0 !=
          (SBORROW4(uVar3,uVar5) != SBORROW4(uVar3 - uVar5,(uint)(uVar1 < uVar2)))) == uVar4) {
        return 0;
      }
      return 0x20000000;
    }
    uVar6 = 0x30000000;
  }
  if (param_2 != 0) {
    return 0x30000001;
  }
  if ((uVar5 & 0x80000) == 0) {
    uVar6 = 0x30000001;
  }
  return uVar6;
}
