// 功能：功能未能确认；可见对 strndup、_gfortran_os_error 的调用。
// 名称：FUN_00022ab8
// 地址：0x22ab8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00022ab8(char *param_1,size_t param_2)

{
  size_t __n;
  char *pcVar1;

  pcVar1 = param_1 + param_2;
  do {
    __n = param_2;
    if (__n == 0) break;
    pcVar1 = pcVar1 + -1;
    param_2 = __n - 1;
  } while (*pcVar1 == ' ');
  pcVar1 = strndup(param_1,__n);
  if (pcVar1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_os_error("Memory allocation failed in fc_strdup");
  }
  return;
}
