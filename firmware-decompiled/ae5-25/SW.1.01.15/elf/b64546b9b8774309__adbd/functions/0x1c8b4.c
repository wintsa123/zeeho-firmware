// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、socket、__errno_location、pthread_mutex_lock、fprintf，使用字符串 "%s::%s():"，并访问全局量 DAT_000e34f0，根据条件分支处理。
// 名称：FUN_0001c8b4
// 地址：0x1c8b4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c8b4(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  FILE *pFVar5;
  char *__format;
  sockaddr local_90 [7];

  DAT_000e34f0 = &DAT_000e34f0;
  DAT_000e3574 = &DAT_000e3520;
  DAT_000e3578 = &DAT_000e3520;
  DAT_000e34f4 = &DAT_000e34f0;
  memset(local_90[0].sa_data + 10,0,0x62);
  local_90[0].sa_family = 1;
  local_90[0].sa_data[0] = '\0';
  local_90[0].sa_data[1] = 'j';
  local_90[0].sa_data[2] = 'd';
  local_90[0].sa_data[3] = 'w';
  local_90[0].sa_data[4] = 'p';
  local_90[0].sa_data[5] = '-';
  local_90[0].sa_data[6] = 'c';
  local_90[0].sa_data[7] = 'o';
  local_90[0].sa_data[8] = 'n';
  local_90[0].sa_data[9] = 't';
  local_90[0].sa_data[10] = 'r';
  local_90[0].sa_data[0xb] = 'o';
  local_90[0].sa_data[0xc] = 'l';
  iVar1 = socket(1,1,0);
  if (iVar1 < 0) {
    if ((int)(DAT_000e6488 << 0x17) < 0) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_control_init");
      pFVar5 = stderr;
      *piVar3 = iVar1;
      pcVar4 = strerror(iVar1);
      fprintf(pFVar5,"could not create vm debug control socket. %d: %s\n",iVar1,pcVar4);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar3 = iVar1;
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  iVar2 = bind(iVar1,local_90,0xf);
  if (iVar2 < 0) {
    if (-1 < (int)(DAT_000e6488 << 0x17)) goto LAB_0001ca58;
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_control_init");
    pFVar5 = stderr;
    *piVar3 = iVar2;
    pcVar4 = strerror(iVar2);
    __format = "could not bind vm debug control socket: %d: %s\n";
  }
  else {
    iVar2 = listen(iVar1,4);
    if (-1 < iVar2) {
      DAT_000e3580 = iVar1;
      DAT_000e3584 = FUN_00014898(iVar1,&LAB_0001c374_1,&DAT_000e3580);
      if (DAT_000e3584 != 0) {
        FUN_00014b5c(DAT_000e3584,1);
        fcntl(iVar1,2,1);
        if ((DAT_000e6488 & 0x100) == 0) {
          return 0;
        }
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_control_init");
        *piVar3 = iVar1;
        fprintf(stderr,"jdwp control socket started (%d)\n",DAT_000e3580);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar3 = iVar1;
        return 0;
      }
      if ((int)(DAT_000e6488 << 0x17) < 0) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_control_init");
        pFVar5 = stderr;
        *piVar3 = iVar2;
        fwrite("could not create fdevent for jdwp control socket\n",1,0x31,pFVar5);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar3 = iVar2;
      }
      goto LAB_0001ca58;
    }
    if (-1 < (int)(DAT_000e6488 << 0x17)) goto LAB_0001ca58;
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_control_init");
    pFVar5 = stderr;
    *piVar3 = iVar2;
    pcVar4 = strerror(iVar2);
    __format = "listen failed in jdwp control socket: %d: %s\n";
  }
  fprintf(pFVar5,__format,iVar2,pcVar4);
  fflush(stderr);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
  *piVar3 = iVar2;
LAB_0001ca58:
  close(iVar1);
  return 0xffffffff;
}
