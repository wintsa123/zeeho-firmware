// 功能：功能未能确认；可见对 vfp_get_float、vfp_double_normaliseround 的调用。
// 名称：vfp_double_fuito
// 地址：0xc040d1f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_double_fuito(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = vfp_get_float(param_3);
  uStack_14 = 0;
  auStack_20[0] = 0x43d;
  vfp_double_normaliseround(param_1,auStack_20,param_4,0,"fuito");
  return;
}
