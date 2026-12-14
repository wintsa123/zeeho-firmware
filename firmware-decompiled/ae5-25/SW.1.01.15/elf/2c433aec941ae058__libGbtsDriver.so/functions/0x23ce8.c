// 功能：实现 popen_ext：处理相关业务逻辑；调用 block、__errno_location、pipe、pthread_once、close，使用字符串 "execvp():%s "，并访问全局量 DAT_00133134，根据条件分支处理。
// 名称：popen_ext
// 地址：0x23ce8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023e2a) */

FILE * popen_ext(char *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  __pid_t _Var3;
  char **__argv;
  char *param3;
  size_t __n;
  FILE *pFVar4;
  char acStack_220 [512];
  int local_20;
  int local_1c;

  if ((*param_1 == '\0') || (*param_2 == '\0')) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    return (FILE *)0x0;
  }
  iVar2 = pipe(&local_20);
  if (iVar2 == -1) {
    return (FILE *)0x0;
  }
  pthread_once((pthread_once_t *)&DAT_00133134,init_pid_buf);
  _Var3 = fork();
  if (_Var3 < 0) {
LAB_00023e30:
    close(local_20);
    close(local_20);
    return (FILE *)0x0;
  }
  if (_Var3 != 0) {
    if (*param_2 == 'w') {
      pFVar4 = fdopen(local_1c,param_2);
    }
    else if (*param_2 == 'r') {
      pFVar4 = fdopen(local_20,param_2);
    }
    else {
      pFVar4 = (FILE *)0x0;
    }
    if (pFVar4 != (FILE *)0x0) {
      if (*param_2 == 'w') {
        close(local_20);
        iVar2 = *(int *)(DAT_00133130 + local_1c * 4);
        *(__pid_t *)(DAT_00133130 + local_1c * 4) = _Var3;
      }
      else {
        close(local_1c);
        iVar2 = *(int *)(DAT_00133130 + local_20 * 4);
        *(__pid_t *)(DAT_00133130 + local_20 * 4) = _Var3;
      }
      if (iVar2 == -1) {
        return pFVar4;
      }
      pclose_ext_tmp();
      return pFVar4;
    }
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    goto LAB_00023e30;
  }
  if (*param_2 == 'w') {
    close(local_1c);
    if ((local_20 != 0) && (iVar2 = dup2(local_20,0), iVar2 != 0)) goto LAB_00023d80;
    close(local_20);
  }
  else {
    close(local_20);
    if ((local_1c != 1) && (iVar2 = dup2(local_1c,1), iVar2 != 1)) goto LAB_00023d80;
    close(local_1c);
  }
  __argv = (char **)splitcmd(param_1);
  execvp(*__argv,__argv);
LAB_00023d80:
  piVar1 = __errno_location();
  param3 = strerror(*piVar1);
  snprintf(acStack_220,0x200,"execvp():%s\n",param3);
  __n = strlen(acStack_220);
  write(1,acStack_220,__n);
                    /* WARNING: Subroutine does not return */
  exit(0);
}
