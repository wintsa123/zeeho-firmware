// 功能：功能未能确认；可见对 vfp_get_float、vfp_double_normaliseround 的调用。
// 名称：vfp_double_fsito
// 地址：0xc040d1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_double_fsito(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uStack_20;
  ushort uStack_1e;
  int iStack_18;
  undefined4 uStack_14;

  iStack_18 = vfp_get_float(param_3);
  uStack_20 = 0x43d;
  uStack_1e = (ushort)((uint)iStack_18 >> 0x10) & 0x8000;
  if (iStack_18 < 0) {
    iStack_18 = -iStack_18;
  }
  uStack_14 = 0;
  vfp_double_normaliseround(param_1,&uStack_20,param_4,0,"fsito");
  return;
}
