// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、_gfortran_os_error，使用字符串 "Memory allocation failed"，根据条件分支处理。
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
