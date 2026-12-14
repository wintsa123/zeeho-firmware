// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __errno_location、_gfortran_os_error、malloc，使用字符串 "Integer overflow in xmallocarray"，根据条件分支处理。
// 名称：FUN_000229a8
// 地址：0x229a8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000229a8(uint param_1,uint param_2)

{
  size_t __size;
  void *pvVar1;
  int *piVar2;

  if (param_2 == 0 || param_1 == 0) {
    __size = 1;
  }
  else {
    if ((0xffff < (param_1 | param_2)) &&
       ((int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20) != 0)) {
      piVar2 = __errno_location();
      *piVar2 = 0xc;
                    /* WARNING: Subroutine does not return */
      _gfortran_os_error("Integer overflow in xmallocarray");
    }
    __size = param_2 * param_1;
  }
  pvVar1 = malloc(__size);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_os_error("Memory allocation failed in xmallocarray");
  }
  return;
}
