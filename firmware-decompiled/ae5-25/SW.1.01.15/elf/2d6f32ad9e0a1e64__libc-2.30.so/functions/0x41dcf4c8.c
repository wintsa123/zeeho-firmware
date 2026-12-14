// 功能：实现 __xpg_strerror_r：中止执行流程或报告断言失败；调用 strerror_r、__assert_fail、strlen、mempcpy，使用字符串 "errnum < 0 || errnum >= _sys_nerr_internal ||…"，根据条件分支处理，返回处理结果。
// 名称：__xpg_strerror_r
// 地址：0x41dcf4c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __xpg_strerror_r(int param_1,char *param_2,size_t param_3)

{
  char *__s;
  size_t sVar1;
  undefined1 *puVar2;
  uint __n;

  __s = strerror_r(param_1,param_2,param_3);
  if (param_2 == __s) {
    if (((-1 < param_1) && (param_1 < 0x87)) && ((&sys_errlist)[param_1] != (undefined *)0x0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("errnum < 0 || errnum >= _sys_nerr_internal || _sys_errlist_internal[errnum] == NULL"
                    ,"xpg-strerror.c",0x24,"__xpg_strerror_r");
    }
    return 0x16;
  }
  if (((param_1 < 0) || (0x86 < param_1)) || ((&sys_errlist)[param_1] == (undefined *)0x0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("errnum >= 0 && errnum < _sys_nerr_internal && _sys_errlist_internal[errnum] != NULL"
                  ,"xpg-strerror.c",0x2a,"__xpg_strerror_r");
  }
  if (param_3 != 0) {
    sVar1 = strlen(__s);
    __n = param_3 - 1;
    if (sVar1 <= param_3 - 1) {
      __n = sVar1;
    }
    puVar2 = mempcpy(param_2,__s,__n);
    *puVar2 = 0;
    if (sVar1 < param_3) {
      return 0;
    }
  }
  return 0x22;
}
