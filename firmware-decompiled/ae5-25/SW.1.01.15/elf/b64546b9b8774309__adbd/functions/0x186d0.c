// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、LS，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_000186d0
// 地址：0x186d0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000186d0(int *param_1)

{
  undefined4 *puVar1;
  FILE *pFVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int local_30;
  int local_2c;

  if ((int)(DAT_000e6488 << 0x1e) < 0) {
    piVar6 = __errno_location();
    iVar7 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","local_socket_close_locked");
    *piVar6 = iVar7;
    fprintf(stderr,"entered. LS(%d) fd=%d\n",param_1[2],param_1[0xd]);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    iVar4 = param_1[5];
    *piVar6 = iVar7;
    if (iVar4 != 0) {
      if ((int)(DAT_000e6488 << 0x1e) < 0) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","sockets.c","local_socket_close_locked");
        iVar4 = param_1[5];
        *piVar6 = iVar7;
        fprintf(stderr,"LS(%d): closing peer. peer->id=%d peer->fd=%d\n",param_1[2],
                *(int *)(iVar4 + 8),*(int *)(iVar4 + 0x34));
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        iVar4 = param_1[5];
        *piVar6 = iVar7;
      }
      goto LAB_000186f0;
    }
    uVar5 = DAT_000e6488;
  }
  else {
    iVar4 = param_1[5];
    if (iVar4 == 0) {
      if ((param_1[3] != 0) || (param_1[0xe] == 0)) {
        local_2c = param_1[2];
        local_30 = param_1[4];
        goto LAB_00018838;
      }
      goto LAB_00018724;
    }
LAB_000186f0:
    *(undefined4 *)(iVar4 + 0x14) = 0;
    if (*(code **)(param_1[5] + 0x48) == (code *)&LAB_00018b18_1) {
      FUN_000186d0();
    }
    else {
      (**(code **)(param_1[5] + 0x48))();
    }
    uVar5 = DAT_000e6488;
    param_1[5] = 0;
  }
  if ((param_1[3] != 0) || (param_1[0xe] == 0)) {
    local_2c = param_1[2];
    local_30 = param_1[4];
    if ((uVar5 & 2) != 0) {
      piVar6 = __errno_location();
      iVar4 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","sockets.c","local_socket_destroy");
      *piVar6 = iVar4;
      fprintf(stderr,"LS(%d): destroying fde.fd=%d\n",param_1[2],param_1[8]);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar6 = iVar4;
    }
LAB_00018838:
    FUN_000148c0(param_1 + 6);
    piVar6 = (int *)param_1[0xe];
    if (piVar6 != (int *)0x0) {
      do {
        if ((int)(DAT_000e6488 << 0x1e) < 0) {
          piVar3 = __errno_location();
          iVar4 = *piVar3;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","sockets.c","local_socket_destroy");
          *piVar3 = iVar4;
          fprintf(stderr,"LS(%d): discarding %d bytes\n",param_1[2],piVar6[1]);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar3 = iVar4;
          piVar3 = (int *)*piVar6;
          free(piVar6);
          piVar6 = piVar3;
        }
        else {
          iVar4 = *piVar6;
          free(piVar6);
          piVar6 = (int *)iVar4;
        }
      } while (piVar6 != (int *)0x0);
    }
    piVar6 = (int *)param_1[1];
    if ((piVar6 != (int *)0x0) && (iVar4 = *param_1, iVar4 != 0)) {
      *piVar6 = iVar4;
      *(int **)(iVar4 + 4) = piVar6;
    }
    free(param_1);
    if (local_30 == 0) {
      if ((int)(DAT_000e6488 << 0x1e) < 0) {
        piVar6 = __errno_location();
        iVar4 = *piVar6;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","sockets.c","local_socket_close_locked");
        pFVar2 = stderr;
        *piVar6 = iVar4;
        fprintf(pFVar2,"LS(%d): closed\n",local_2c);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar6 = iVar4;
        return;
      }
      return;
    }
    if ((int)(DAT_000e6488 << 0x1e) < 0) {
      piVar6 = __errno_location();
      iVar4 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","sockets.c","local_socket_destroy");
      pFVar2 = stderr;
      *piVar6 = iVar4;
      fwrite("local_socket_destroy: exiting\n",1,0x1e,pFVar2);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar6 = iVar4;
    }
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if ((uVar5 & 2) != 0) {
    piVar6 = __errno_location();
    iVar4 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","local_socket_close_locked");
    *piVar6 = iVar4;
    fprintf(stderr,"LS(%d): closing\n",param_1[2]);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar6 = iVar4;
  }
LAB_00018724:
  param_1[3] = 1;
  FUN_00014b68(param_1 + 6);
  piVar6 = (int *)param_1[1];
  if ((piVar6 != (int *)0x0) && (iVar4 = *param_1, iVar4 != 0)) {
    *piVar6 = iVar4;
    *(int **)(iVar4 + 4) = piVar6;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if ((int)(DAT_000e6488 << 0x1e) < 0) {
    piVar6 = __errno_location();
    iVar4 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","local_socket_close_locked");
    *piVar6 = iVar4;
    fprintf(stderr,"LS(%d): put on socket_closing_list fd=%d\n",param_1[2],param_1[0xd]);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar6 = iVar4;
  }
  *param_1 = (int)&DAT_000e2368;
  puVar1 = DAT_000e236c;
  param_1[1] = (int)DAT_000e236c;
  *puVar1 = param_1;
  *(int **)(*param_1 + 4) = param_1;
  return;
}
