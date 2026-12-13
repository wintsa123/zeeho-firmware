// 功能：功能未能确认；可见对 vfp_get_double、vfp_put_double 的调用。
// 名称：vfp_double_fabs
// 地址：0xc040bb38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_double_fabs(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;

  uVar1 = vfp_get_double(param_3);
  vfp_put_double((int)uVar1,(uint)((ulonglong)uVar1 >> 0x20) & 0x7fffffff,param_1);
  return 0;
}
