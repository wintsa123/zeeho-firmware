// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_0001a418
// 地址：0x1a418
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001a418(int param_1,__pid_t param_2)

{
  FILE *pFVar1;
  __pid_t param3;
  int iVar2;
  int *piVar3;
  char *__format;
  int param5;
  int local_2c [2];
  undefined4 local_24;

  local_2c[0] = param_1;
  if ((int)(DAT_000e6488 << 0x16) < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","services.c","subproc_waiter_service");
    pFVar1 = stderr;
    *piVar3 = iVar2;
    fprintf(pFVar1,"entered. fd=%d of pid=%d\n",local_2c[0],param_2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar2;
  }
  do {
    param3 = waitpid(param_2,&local_24,0);
  } while (param_2 != param3);
  if ((int)(DAT_000e6488 << 0x16) < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","services.c","subproc_waiter_service");
    pFVar1 = stderr;
    *piVar3 = iVar2;
    fprintf(pFVar1,"fd=%d, post waitpid(pid=%d) status=%04x\n",local_2c[0],param3,local_24);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar2;
    if ((int)(((local_24 & 0x7f) + 1) * 0x1000000) >> 0x19 < 1) {
      if ((local_24 & 0x7f) == 0) {
        if ((DAT_000e6488 & 0x200) == 0) goto LAB_0001a448;
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","services.c","subproc_waiter_service");
        local_24 = (uint)local_24._1_1_;
        __format = "*** Exit code %d\n";
        *piVar3 = iVar2;
      }
      else {
        if ((DAT_000e6488 & 0x200) == 0) goto LAB_0001a448;
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","services.c","subproc_waiter_service");
        __format = "*** Didn\'t exit!!. status %d\n";
        *piVar3 = iVar2;
      }
    }
    else {
      if (-1 < (int)(DAT_000e6488 << 0x16)) goto LAB_0001a448;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","services.c","subproc_waiter_service");
      __format = "*** Killed by signal %d\n";
      local_24 = local_24 & 0x7f;
      *piVar3 = iVar2;
    }
    fprintf(stderr,__format,local_24);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar2;
    if ((DAT_000e6488 & 0x200) != 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","services.c","subproc_waiter_service");
      *piVar3 = iVar2;
      fprintf(stderr,"shell exited fd=%d of pid=%d err=%d\n",local_2c[0],param3,iVar2);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar3 = iVar2;
    }
  }
LAB_0001a448:
  if ((DAT_000e2294 < 0) ||
     (iVar2 = FUN_00016930(DAT_000e2294,local_2c,4), -1 < (int)(DAT_000e6488 << 0x16))) {
    return;
  }
  piVar3 = __errno_location();
  param5 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
  fprintf(stderr,"%s::%s():","services.c","subproc_waiter_service");
  *piVar3 = param5;
  fprintf(stderr,"notified shell exit via fd=%d for pid=%d res=%d errno=%d\n",DAT_000e2294,param3,
          iVar2,param5);
  fflush(stderr);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
  *piVar3 = param5;
  return;
}
