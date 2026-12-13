// 功能：功能未能确认；可见对 printk、__udivsi3 的调用。
// 名称：vfp_estimate_sqrt_significand
// 地址：0xc040b500
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfp_estimate_sqrt_significand(uint param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r2;
  int iVar4;
  uint uVar5;
  uint uVar6;

  if ((param_2 & 0xc0000000) != 0x40000000) {
    printk(&DAT_c0748058);
  }
  uVar6 = param_2 << 1;
  uVar2 = (param_2 & 0x3fffffff) >> 0x1a;
  if ((param_1 & 1) == 0) {
    iVar4 = (((param_2 & 0x7fffffff) >> 0x10) + 0x8000) -
            (uint)*(ushort *)(&DAT_c06cf17c + uVar2 * 2);
    iVar3 = __udivsi3(uVar6,iVar4);
    uVar2 = iVar4 + iVar3;
    if (0x1ffff < uVar2) {
      if (0xffff7fff < uVar6) goto LAB_c040b590;
      lVar1 = (ulonglong)(param_2 & 0x7fffffff) * 0x80004000 +
              ((ulonglong)(param_2 & 0x7fffffff) * 0x20001000 + 0x80004000 >> 0x20);
      uVar6 = (uint)lVar1 >> 0x1f | (int)((ulonglong)lVar1 >> 0x20) << 1;
      uVar2 = 0x7fffc000;
      goto LAB_c040b55a;
    }
    uVar5 = uVar2 * 0x8000;
    if (uVar2 * 0x8000 <= uVar6) {
LAB_c040b590:
      return (int)uVar6 >> 1;
    }
  }
  else {
    iVar4 = (((param_2 & 0x7fffffff) >> 0x10) + 0x4000) -
            (uint)*(ushort *)(&DAT_c06cf15c + uVar2 * 2);
    iVar3 = __udivsi3(uVar6,iVar4);
    uVar5 = iVar4 * 0x8000 + iVar3 * 0x4000;
    uVar6 = param_2 & 0x7fffffff;
  }
  if (uVar6 >> 1 == 0) {
    uVar2 = uVar5 >> 1;
    uVar6 = __udivsi3(uVar6 << 0x1f,uVar5);
  }
  else {
    __do_div64(uVar6 << 0x1f);
    uVar2 = uVar5 >> 1;
    uVar6 = extraout_r2;
  }
LAB_c040b55a:
  return uVar6 + uVar2;
}
