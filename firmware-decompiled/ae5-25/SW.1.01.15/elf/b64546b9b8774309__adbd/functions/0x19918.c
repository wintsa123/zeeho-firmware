// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、calloc、FUN_000197a0、FUN_0001ae54、FUN_00019848，使用字符串 "jdwp"，并访问全局量 DAT_000e3520，根据条件分支处理。
// 名称：FUN_00019918
// 地址：0x19918
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_00019918(char *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  __uid_t _Var4;
  int *piVar5;
  void *pvVar6;
  int iVar7;

  iVar3 = strcmp(param_1,"jdwp");
  if (iVar3 == 0) {
    pvVar6 = calloc(0x58,1);
    if (pvVar6 != (void *)0x0) {
      FUN_000197a0();
      *(undefined4 *)((int)pvVar6 + 0x40) = 0x1ba89;
      *(undefined4 *)((int)pvVar6 + 0x44) = 0x1baf5;
      *(undefined4 *)((int)pvVar6 + 0x54) = 0;
      *(undefined4 *)((int)pvVar6 + 0x48) = 0x1ba41;
    }
    return pvVar6;
  }
  iVar3 = strcmp(param_1,"track-jdwp");
  if (iVar3 == 0) {
    pvVar6 = calloc(0x60,1);
    if (pvVar6 != (void *)0x0) {
      *(undefined **)((int)pvVar6 + 0x54) = &DAT_000e3520;
      pvVar1 = DAT_000e3578;
      pvVar2 = pvVar6;
      *(void **)((int)pvVar6 + 0x58) = DAT_000e3578;
      DAT_000e3578 = pvVar2;
      *(void **)((int)pvVar1 + 0x54) = pvVar6;
      FUN_000197a0();
      *(undefined **)((int)pvVar6 + 0x40) = &DAT_0001baa1;
      *(undefined1 **)((int)pvVar6 + 0x44) = &LAB_0001c5c0_1;
      *(undefined4 *)((int)pvVar6 + 0x5c) = 1;
      *(undefined4 *)((int)pvVar6 + 0x48) = 0x1ba61;
    }
    return pvVar6;
  }
  iVar3 = FUN_0001ae54(param_1);
  if (iVar3 < 0) {
    pvVar6 = (void *)0x0;
  }
  else {
    pvVar6 = (void *)FUN_00019848();
    if (DAT_000e6488 << 0x1e < 0) {
      piVar5 = __errno_location();
      iVar7 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","sockets.c","create_local_service_socket");
      *piVar5 = iVar7;
      fprintf(stderr,"LS(%d): bound to \'%s\' via %d\n",*(int *)((int)pvVar6 + 8),param_1,iVar3);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar5 = iVar7;
    }
    iVar3 = strncmp(param_1,"root:",5);
    if ((((iVar3 == 0) && (_Var4 = getuid(), _Var4 != 0)) ||
        (iVar3 = strncmp(param_1,"usb:",4), iVar3 == 0)) ||
       (iVar3 = strncmp(param_1,"tcpip:",6), iVar3 == 0)) {
      if (DAT_000e6488 << 0x1e < 0) {
        piVar5 = __errno_location();
        iVar3 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","sockets.c","create_local_service_socket");
        *piVar5 = iVar3;
        fprintf(stderr,"LS(%d): enabling exit_on_close\n",*(int *)((int)pvVar6 + 8));
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar5 = iVar3;
      }
      *(undefined4 *)((int)pvVar6 + 0x10) = 1;
    }
  }
  return pvVar6;
}
