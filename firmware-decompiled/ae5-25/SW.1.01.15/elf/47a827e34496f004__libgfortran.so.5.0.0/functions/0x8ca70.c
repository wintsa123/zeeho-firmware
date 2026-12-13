// 功能：功能未能确认；可见对 _gfortran_fgetc 的调用。
// 名称：_gfortran_fget_i8_sub
// 地址：0x8ca70
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fget_i8_sub(undefined4 param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    _gfortran_fgetc(&DAT_000afbec,param_1);
    return;
  }
  iVar1 = _gfortran_fgetc(&DAT_000afbec);
  *param_2 = iVar1;
  param_2[1] = iVar1 >> 0x1f;
  return;
}
