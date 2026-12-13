// 功能：功能未能确认；可见对 vfp_put_double、vfp_single_normalise_denormal 的调用。
// 名称：vfp_single_fcvtd
// 地址：0xc040aac8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_single_fcvtd(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uStack_38;
  undefined2 uStack_36;
  uint uStack_34;
  short sStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_28;
  uint uStack_24;

  uVar4 = (param_3 & 0x7fffffff) >> 0x17;
  uVar1 = param_3 & 0x7fffff;
  uStack_34 = uVar1 * 0x80;
  uVar3 = param_3 >> 0x10 & 0xffff8000;
  uStack_38 = (ushort)((param_3 & 0x7fffffff) >> 0x17);
  uStack_36 = (undefined2)uVar3;
  uStack_2e = uStack_36;
  if (uVar4 == 0 || uVar4 == 0xff) {
    uStack_24 = uStack_34;
    if (uVar4 == 0xff) {
      if (uVar1 == 0) {
        uStack_24 = 0;
        uVar2 = 0;
      }
      else if ((uStack_34 & 0x20000000) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      uStack_28 = 0;
      sStack_30 = 0x7ff;
      vfp_put_double(param_3 << 0x1d,uVar3 * 0x10000 + 0x7ff00000 + ((param_3 & 0x7fffff) >> 3),
                     param_1);
      return uVar2;
    }
    if (uVar4 == 0) {
      if (uVar1 == 0) {
        uStack_24 = 0;
        sStack_30 = 0;
        goto LAB_c040ab1a;
      }
      vfp_single_normalise_denormal(&uStack_38);
      uStack_24 = uStack_34;
      uStack_2e = uStack_36;
    }
  }
  else {
    uStack_24 = uStack_34 | 0x40000000;
  }
  sStack_30 = uStack_38 + 0x380;
  uStack_34 = uStack_24;
LAB_c040ab1a:
  uStack_28 = 0;
  uStack_36 = uStack_2e;
  uVar2 = vfp_double_normaliseround(param_1,&sStack_30,param_4,0,"fcvtd");
  return uVar2;
}
