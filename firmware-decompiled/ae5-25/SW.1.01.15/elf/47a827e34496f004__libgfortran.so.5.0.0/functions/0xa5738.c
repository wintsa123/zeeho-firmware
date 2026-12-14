// 功能：实现 _gfortran_specific__mod_i8：处理相关业务逻辑；调用 __aeabi_ldivmod。
// 名称：_gfortran_specific__mod_i8
// 地址：0xa5738
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8
_gfortran_specific__mod_i8
          (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  __aeabi_ldivmod(*param_1,param_1[1],*param_2,param_2[1],param_4);
  return CONCAT44(extraout_r3,extraout_r2);
}
