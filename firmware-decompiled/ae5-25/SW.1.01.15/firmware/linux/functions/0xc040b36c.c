// 功能：功能未能确认；可见对 vfp_get_float、vfp_single_normalise_denormal 的调用。
// 名称：vfp_single_multiply_accumulate.constprop.0
// 地址：0xc040b36c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_multiply_accumulate_constprop_0
               (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [2];
  ushort uStack_36;
  ushort uStack_30;
  ushort uStack_2e;
  uint uStack_2c;
  ushort uStack_28;
  ushort uStack_26;
  uint uStack_24;

  uVar1 = vfp_get_float(param_2);
  uVar2 = (uVar1 & 0x7fffffff) >> 0x17;
  uStack_2e = (ushort)(uVar1 >> 0x10) & 0x8000;
  uStack_2c = (uVar1 & 0x7fffff) * 0x80;
  uStack_30 = (ushort)((uVar1 & 0x7fffffff) >> 0x17);
  if (uVar2 == 0 || uVar2 == 0xff) {
    if ((uVar1 & 0x7fffff) != 0 && uVar2 == 0) {
      vfp_single_normalise_denormal(&uStack_30);
    }
  }
  else {
    uStack_2c = uStack_2c | 0x40000000;
  }
  uVar1 = (param_3 & 0x7fffffff) >> 0x17;
  uStack_24 = (param_3 & 0x7fffff) * 0x80;
  uStack_26 = (ushort)(param_3 >> 0x10) & 0x8000;
  uStack_28 = (ushort)((param_3 & 0x7fffffff) >> 0x17);
  if (uVar1 == 0 || uVar1 == 0xff) {
    if ((param_3 & 0x7fffff) != 0 && uVar1 == 0) {
      vfp_single_normalise_denormal(&uStack_28);
    }
  }
  else {
    uStack_24 = uStack_24 | 0x40000000;
  }
  uVar1 = vfp_single_multiply(auStack_38,&uStack_30,&uStack_28,param_4);
  if (param_5 << 0x1f < 0) {
    uStack_36 = uStack_36 ^ 0x8000;
  }
  uVar2 = vfp_get_float(param_1);
  uVar3 = (uVar2 & 0x7fffffff) >> 0x17;
  uStack_2e = (ushort)(uVar2 >> 0x10) & 0x8000;
  uStack_2c = (uVar2 & 0x7fffff) << 7;
  uStack_30 = (ushort)((uVar2 & 0x7fffffff) >> 0x17);
  if (uVar3 == 0 || uVar3 == 0xff) {
    if (uVar3 == 0 && (uVar2 & 0x7fffff) != 0) {
      vfp_single_normalise_denormal(&uStack_30);
    }
  }
  else {
    uStack_2c = uStack_2c | 0x40000000;
  }
  if (param_5 << 0x1e < 0) {
    uStack_2e = uStack_2e ^ 0x8000;
  }
  uVar2 = vfp_single_add(auStack_40,&uStack_30,auStack_38,param_4);
  __vfp_single_normaliseround(param_1,auStack_40,param_4,uVar1 | uVar2);
  return;
}
