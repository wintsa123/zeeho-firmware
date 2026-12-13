// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：CsrStrNCpyZero
// 地址：0x291724
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

char * CsrStrNCpyZero(char *param_1,char *param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  strncpy(param_1,param_2,param_3 - 1U);
  param_1[param_3 - 1U] = '\0';
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
