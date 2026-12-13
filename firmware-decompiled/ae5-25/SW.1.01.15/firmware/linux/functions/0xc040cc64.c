// 功能：功能未能确认；可见对 vfp_get_double、vfp_double_normalise_denormal 的调用。
// 名称：vfp_double_fnmul
// 地址：0xc040cc64
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_double_fnmul(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 auStack_48 [2];
  ushort uStack_46;
  ushort uStack_38;
  ushort uStack_36;
  uint uStack_30;
  uint uStack_2c;
  ushort uStack_28;
  ushort uStack_26;
  uint uStack_20;
  uint uStack_1c;

  uVar5 = vfp_get_double(param_2);
  uStack_36 = (ushort)(uVar5 >> 0x30) & 0x8000;
  uVar2 = uVar5 & 0x7fffffff000fffff;
  uVar4 = (uint)(uVar2 >> 0x34);
  uVar1 = (uint)uVar5 >> 0x14;
  uStack_30 = (int)uVar2 << 10 | uVar1 << 0x1e;
  uStack_38 = (ushort)(uVar2 >> 0x34);
  uStack_2c = ((int)(uVar5 >> 0x20) << 0xc | uVar1) >> 2;
  if (uVar4 == 0 || uVar4 == 0x7ff) {
    if (uVar4 == 0 && (uStack_30 != 0 || uStack_2c != 0)) {
      vfp_double_normalise_denormal(&uStack_38);
    }
  }
  else {
    uStack_2c = uStack_2c | 0x40000000;
  }
  uVar5 = vfp_get_double(param_3);
  uStack_26 = (ushort)(uVar5 >> 0x30) & 0x8000;
  uVar2 = uVar5 & 0x7fffffff000fffff;
  uVar4 = (uint)(uVar2 >> 0x34);
  uVar1 = (uint)uVar5 >> 0x14;
  uStack_20 = (int)uVar2 << 10 | uVar1 << 0x1e;
  uStack_28 = (ushort)(uVar2 >> 0x34);
  uStack_1c = ((int)(uVar5 >> 0x20) << 0xc | uVar1) >> 2;
  if (uVar4 == 0 || uVar4 == 0x7ff) {
    if (uVar4 == 0 && (uStack_20 != 0 || uStack_1c != 0)) {
      vfp_double_normalise_denormal(&uStack_28);
    }
  }
  else {
    uStack_1c = uStack_1c | 0x40000000;
  }
  uVar3 = vfp_double_multiply(auStack_48,&uStack_38,&uStack_28,param_4);
  uStack_46 = uStack_46 ^ 0x8000;
  vfp_double_normaliseround(param_1,auStack_48,param_4,uVar3,"fnmul");
  return;
}
