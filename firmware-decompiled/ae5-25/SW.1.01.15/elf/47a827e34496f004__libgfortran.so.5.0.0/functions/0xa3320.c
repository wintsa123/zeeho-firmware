// 功能：功能未能确认；可见对 _gfortran_chmod_func 的调用。
// 名称：_gfortran_chmod_i4_sub
// 地址：0xa3320
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_chmod_i4_sub
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = _gfortran_chmod_func(param_1,param_2,param_4,param_5,param_4);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar1;
  }
  return;
}
