// 功能：功能未能确认；可见对 _gfortran_fputc 的调用。
// 名称：_gfortran_fput_i1_sub
// 地址：0x8cb50
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fput_i1_sub(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  if (param_2 == (undefined1 *)0x0) {
    _gfortran_fputc(&DAT_000afbf0,param_1);
    return;
  }
  uVar1 = _gfortran_fputc(&DAT_000afbf0);
  *param_2 = uVar1;
  return;
}
