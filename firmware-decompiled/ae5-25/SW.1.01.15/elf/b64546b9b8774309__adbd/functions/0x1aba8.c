// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 socketpair、puts、fcntl、malloc、FUN_000129d0，使用字符串 "cannot create service socket pair"，并访问全局量 LAB_0001a324_1，根据条件分支处理。
// 名称：FUN_0001aba8
// 地址：0x1aba8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001aba8(undefined4 param_1,undefined4 param_2)

{
  FILE *param0;
  int iVar1;
  undefined4 *__arg;
  int *piVar2;
  pthread_t pStack_40;
  int local_3c;
  int local_38;
  pthread_attr_t pStack_34;

  iVar1 = socketpair(1,1,0,&local_3c);
  if (iVar1 < 0) {
    puts("cannot create service socket pair");
    local_3c = -1;
  }
  else {
    fcntl(local_3c,2,1);
    fcntl(local_38,2,1);
    __arg = malloc(0xc);
    if (__arg == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_000129d0("cannot allocate stinfo");
    }
    *__arg = param_1;
    __arg[2] = param_2;
    __arg[1] = local_38;
    pthread_attr_init(&pStack_34);
    pthread_attr_setdetachstate(&pStack_34,1);
    iVar1 = pthread_create(&pStack_40,&pStack_34,(__start_routine *)&LAB_0001a324_1,__arg);
    if (iVar1 == 0) {
      if (DAT_000e6488 << 0x16 < 0) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","services.c","create_service_thread");
        param0 = stderr;
        *piVar2 = iVar1;
        fprintf(param0,"service thread started, %d:%d\n",local_3c,local_38);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar2 = iVar1;
      }
    }
    else {
      free(__arg);
      close(local_3c);
      close(local_38);
      puts("cannot create service thread");
      local_3c = -1;
    }
  }
  return local_3c;
}
