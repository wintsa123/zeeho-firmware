// 功能：功能未能确认；可见对 vfp_get_float、vfp_single_normalise_denormal 的调用。
// 名称：vfp_single_fnmul
// 地址：0xc040b0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_fnmul(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_30 [2];
  ushort uStack_2e;
  ushort uStack_28;
  ushort uStack_26;
  uint uStack_24;
  ushort uStack_20;
  ushort uStack_1e;
  uint uStack_1c;

  uVar1 = vfp_get_float(param_2);
  uVar3 = (uVar1 & 0x7fffffff) >> 0x17;
  uStack_26 = (ushort)(uVar1 >> 0x10) & 0x8000;
  uStack_24 = (uVar1 & 0x7fffff) * 0x80;
  uStack_28 = (ushort)((uVar1 & 0x7fffffff) >> 0x17);
  if (uVar3 == 0 || uVar3 == 0xff) {
    if ((uVar1 & 0x7fffff) != 0 && uVar3 == 0) {
      vfp_single_normalise_denormal(&uStack_28);
    }
  }
  else {
    uStack_24 = uStack_24 | 0x40000000;
  }
  uVar1 = (param_3 & 0x7fffffff) >> 0x17;
  uStack_1c = (param_3 & 0x7fffff) * 0x80;
  uStack_1e = (ushort)(param_3 >> 0x10) & 0x8000;
  uStack_20 = (ushort)((param_3 & 0x7fffffff) >> 0x17);
  if (uVar1 == 0 || uVar1 == 0xff) {
    uVar3 = uStack_1c;
    if ((param_3 & 0x7fffff) != 0) {
      uVar3 = 1;
    }
    if (uVar1 != 0) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      vfp_single_normalise_denormal(&uStack_20);
    }
  }
  else {
    uStack_1c = uStack_1c | 0x40000000;
  }
  uVar2 = vfp_single_multiply(auStack_30,&uStack_28,&uStack_20,param_4);
  uStack_2e = uStack_2e ^ 0x8000;
  __vfp_single_normaliseround(param_1,auStack_30,param_4,uVar2);
  return;
}
