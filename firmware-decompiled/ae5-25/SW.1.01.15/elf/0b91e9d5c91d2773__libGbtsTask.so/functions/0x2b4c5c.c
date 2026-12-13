// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// 名称：CsrUtf8StrNCpyZero
// 地址：0x2b4c5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf8StrNCpyZero(void *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  size_t __n;

  iVar1 = __stack_chk_guard;
  memset(param_1,0,param_3);
  __n = strlen(param_2);
  if (param_3 <= __n) {
    __n = param_3;
  }
  if (__n != 0) {
    memcpy(param_1,param_2,__n);
  }
  if (*(char *)((int)param_1 + (param_3 - 1)) != '\0') {
    CsrUtf8StrTruncate(param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
