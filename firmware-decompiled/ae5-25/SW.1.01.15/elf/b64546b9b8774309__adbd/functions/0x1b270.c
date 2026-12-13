// 功能：功能未能确认；可见对 strchr、mkdir 的调用。
// 名称：FUN_0001b270
// 地址：0x1b270
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001b270(char *param_1)

{
  FILE *param0;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *param3;
  int __errnum;

  pcVar1 = param_1;
  if (*param_1 == '/') {
    while (pcVar1 = strchr(pcVar1 + 1,0x2f), pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      iVar2 = mkdir(param_1,0x1fd);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        __errnum = *piVar3;
        if (__errnum != 0x11) {
          if (DAT_000e6488 << 0x19 < 0) {
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
            fprintf(stderr,"%s::%s():","file_sync_service.c","mkdirs");
            param0 = stderr;
            *piVar3 = __errnum;
            param3 = strerror(__errnum);
            fprintf(param0,"mkdir(\"%s\") -> %s\n",param_1,param3);
            fflush(stderr);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
            *piVar3 = __errnum;
          }
          *pcVar1 = '/';
          return iVar2;
        }
      }
      *pcVar1 = '/';
    }
    iVar2 = 0;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
