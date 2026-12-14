// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00016c1c
// 地址：0x16c1c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00016c1c(int param_1)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  socklen_t local_40 [2];
  sockaddr sStack_38;

  if (DAT_000e6488 << 0x1c < 0) {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport_local.c","server_socket_thread");
    pFVar1 = stderr;
    *piVar2 = iVar4;
    fwrite("transport: server_socket_thread() starting\n",1,0x2b,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar4;
  }
  iVar4 = -1;
LAB_00016c5a:
  do {
    if (iVar4 == -1) goto LAB_00016cc6;
    while( true ) {
      do {
        local_40[0] = 0x10;
        if (DAT_000e6488 << 0x1c < 0) {
          piVar2 = __errno_location();
          iVar5 = *piVar2;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","transport_local.c","server_socket_thread");
          pFVar1 = stderr;
          *piVar2 = iVar5;
          fprintf(pFVar1,"server: trying to get new connection from %d\n",param_1);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar2 = iVar5;
        }
        while (iVar5 = accept(iVar4,&sStack_38,local_40), iVar5 == -1) {
          piVar2 = __errno_location();
          if (*piVar2 != 4) goto LAB_00016c5a;
        }
        if (iVar5 < 0) goto LAB_00016c5a;
        fcntl(iVar5,2,1);
        if (DAT_000e6488 << 0x1c < 0) {
          piVar2 = __errno_location();
          iVar3 = *piVar2;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","transport_local.c","server_socket_thread");
          pFVar1 = stderr;
          *piVar2 = iVar3;
          fprintf(pFVar1,"server: new connection on fd %d\n",iVar5);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar2 = iVar3;
        }
        fcntl(iVar5,2);
        local_40[1] = 1;
        setsockopt(iVar5,6,1,local_40 + 1,4);
        FUN_00016508(iVar5,&DAT_000ae75c,param_1,1);
      } while (iVar4 != -1);
LAB_00016cc6:
      iVar4 = FUN_0001ea18(param_1,1);
      if (iVar4 < 0) break;
      fcntl(iVar4,2,1);
    }
    if (DAT_000e6488 << 0x1c < 0) {
      piVar2 = __errno_location();
      iVar5 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport_local.c","server_socket_thread");
      pFVar1 = stderr;
      *piVar2 = iVar5;
      fwrite("server: cannot bind socket yet\n",1,0x1f,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar2 = iVar5;
    }
    usleep(1000000);
  } while( true );
}
