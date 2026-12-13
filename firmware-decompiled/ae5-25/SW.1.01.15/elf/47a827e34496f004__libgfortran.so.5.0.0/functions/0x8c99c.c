// 功能：功能未能确认；可见对 _gfortran_fgetc 的调用。
// 名称：_gfortran_fgetc_i2_sub
// 地址：0x8c99c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fgetc_i2_sub
               (undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  undefined2 uVar1;

  if (param_3 == (undefined2 *)0x0) {
    _gfortran_fgetc(param_1,param_2,param_4);
    return;
  }
  uVar1 = _gfortran_fgetc();
  *param_3 = uVar1;
  return;
}
