// 功能：功能未能确认；可见对 _gfortran_os_error 的调用。
// 名称：FUN_0002298c
// 地址：0x2298c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002298c(size_t param_1)

{
  void *pvVar1;

  if (param_1 == 0) {
    param_1 = 1;
  }
  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_os_error("Memory allocation failed");
  }
  return;
}
