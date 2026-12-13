// 功能：功能未能确认；可见对 exit 的调用。
// 名称：_gfortran_exit_i4
// 地址：0xa4224
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_exit_i4(int *param_1)

{
  int __status;

  __status = 0;
  if (param_1 != (int *)0x0) {
    __status = *param_1;
  }
                    /* WARNING: Subroutine does not return */
  exit(__status);
}
