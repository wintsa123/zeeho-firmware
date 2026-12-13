// 功能：功能未能确认；可见对 strndup、_gfortran_os_error 的调用。
// 名称：FUN_00022ae4
// 地址：0x22ae4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00022ae4(char *param_1,size_t param_2)

{
  char *pcVar1;

  pcVar1 = strndup(param_1,param_2);
  if (pcVar1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_os_error("Memory allocation failed in fc_strdup");
  }
  return;
}
