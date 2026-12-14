// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00016718
// 地址：0x16718
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00016718(int param_1,void *param_2,size_t param_3)

{
  FILE *pFVar1;
  ssize_t sVar2;
  char *param4;
  int *piVar3;
  size_t __nbytes;
  int iVar4;
  void *__buf;

  if (DAT_000e6488 << 0x1b < 0) {
    piVar3 = __errno_location();
    iVar4 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","readx");
    pFVar1 = stderr;
    *piVar3 = iVar4;
    fprintf(pFVar1,"readx: fd=%d wanted=%d\n",param_1,param_3);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar4;
    if (param_3 != 0) goto LAB_00016738;
LAB_00016772:
    if (DAT_000e6488 << 0x1b < 0) {
      piVar3 = __errno_location();
      iVar4 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport.c","readx");
      *piVar3 = iVar4;
      fprintf(stderr,"readx: fd=%d wanted=%d got=%d\n",param_1,param_3,param_3);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar3 = iVar4;
    }
  }
  else if (param_3 != 0) {
LAB_00016738:
    __nbytes = param_3;
    __buf = param_2;
LAB_0001675a:
    do {
      sVar2 = read(param_1,__buf,__nbytes);
      if (sVar2 == -1) {
        piVar3 = __errno_location();
        iVar4 = *piVar3;
        if (iVar4 == 4) goto LAB_0001675a;
      }
      else {
        if (0 < sVar2) {
          __nbytes = __nbytes - sVar2;
          __buf = (void *)((int)__buf + sVar2);
          if (__nbytes == 0) goto LAB_00016772;
          goto LAB_0001675a;
        }
        if (sVar2 == 0) {
          if (DAT_000e6488 << 0x1b < 0) {
            piVar3 = __errno_location();
            iVar4 = *piVar3;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
            fprintf(stderr,"%s::%s():","transport.c","readx");
            pFVar1 = stderr;
            *piVar3 = iVar4;
            fprintf(pFVar1,"readx: fd=%d disconnected\n",param_1);
            fflush(stderr);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
            *piVar3 = iVar4;
            return 0xffffffff;
          }
          return 0xffffffff;
        }
        piVar3 = __errno_location();
        iVar4 = *piVar3;
      }
      if (DAT_000e6488 << 0x1b < 0) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","transport.c","readx");
        pFVar1 = stderr;
        *piVar3 = iVar4;
        param4 = strerror(iVar4);
        fprintf(pFVar1,"readx: fd=%d error %d: %s\n",param_1,iVar4,param4);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar3 = iVar4;
      }
      if (iVar4 != 4) {
        return 0xffffffff;
      }
    } while( true );
  }
  FUN_00014c2c(param_2,param_3);
  return 0;
}
