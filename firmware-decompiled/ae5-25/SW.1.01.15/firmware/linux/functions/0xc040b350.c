// 功能：功能未能确认；可见对 __vfp_single_normaliseround 的调用。
// 名称：vfp_single_fuito
// 地址：0xc040b350
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_fuito(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = 0x9d;
  uStack_c = param_3;
  __vfp_single_normaliseround(param_1,&uStack_10,param_4,0);
  return;
}
