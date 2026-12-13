// 功能：功能未能确认；可见对 vfp_put_float 的调用。
// 名称：vfp_single_fneg
// 地址：0xc040a980
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_single_fneg(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  vfp_put_float(param_3 + -0x80000000,param_1,param_3,param_4,param_4);
  return 0;
}
