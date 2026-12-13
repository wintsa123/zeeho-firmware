// 功能：功能未能确认；可见对 umask 的调用。
// 名称：_gfortran_umask_i8_sub
// 地址：0xa4d1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_umask_i8_sub(__mode_t *param_1,__mode_t *param_2)

{
  __mode_t _Var1;

  _Var1 = umask(*param_1);
  if (param_2 != (__mode_t *)0x0) {
    *param_2 = _Var1;
    param_2[1] = 0;
  }
  return;
}
