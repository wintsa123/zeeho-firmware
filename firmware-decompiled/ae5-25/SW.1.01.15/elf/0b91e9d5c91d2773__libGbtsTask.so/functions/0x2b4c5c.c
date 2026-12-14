// 功能：实现 CsrUtf8StrNCpyZero：处理相关业务逻辑；调用 memset、strlen、memcpy、CsrUtf8StrTruncate、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
