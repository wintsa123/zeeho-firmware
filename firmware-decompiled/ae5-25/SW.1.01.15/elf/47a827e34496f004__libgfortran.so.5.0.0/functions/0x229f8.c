// 功能：功能未能确认；可见对 calloc、_gfortran_os_error 的调用。
// 名称：FUN_000229f8
// 地址：0x229f8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000229f8(size_t param_1,size_t param_2)

{
  void *pvVar1;

  if (param_2 == 0 || param_1 == 0) {
    param_1 = 1;
    param_2 = param_1;
  }
  pvVar1 = calloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_os_error("Allocating cleared memory failed");
  }
  return;
}
