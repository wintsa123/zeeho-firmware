// 功能：功能未能确认；可见对 _gfortran_fgetc 的调用。
// 名称：_gfortran_fget_i2_sub
// 地址：0x8ca20
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fget_i2_sub(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;

  if (param_2 == (undefined2 *)0x0) {
    _gfortran_fgetc(&DAT_000afbec,param_1);
    return;
  }
  uVar1 = _gfortran_fgetc(&DAT_000afbec);
  *param_2 = uVar1;
  return;
}
