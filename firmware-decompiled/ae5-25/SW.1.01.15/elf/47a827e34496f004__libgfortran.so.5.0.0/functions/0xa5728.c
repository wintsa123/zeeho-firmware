// 功能：功能未能确认；可见对 __aeabi_idivmod 的调用。
// 名称：_gfortran_specific__mod_i4
// 地址：0xa5728
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
_gfortran_specific__mod_i4
          (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;

  __aeabi_idivmod(*param_1,*param_2,param_3,param_4,param_4);
  return extraout_r1;
}
