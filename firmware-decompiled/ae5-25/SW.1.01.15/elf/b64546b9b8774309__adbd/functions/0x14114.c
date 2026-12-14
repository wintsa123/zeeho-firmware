// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、backup_service，使用字符串 "backup"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00014114
// 地址：0x14114
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00014114(int param_1,char *param_2)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  __pid_t param2;
  __pid_t *__arg;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  char **__argv;
  char *local_60;
  pthread_attr_t *local_5c;
  char *local_58;
  pthread_t apStack_50 [3];
  pthread_attr_t pStack_44;

  if (param_1 == 0) {
    pcVar8 = "backup";
  }
  else {
    pcVar8 = "restore";
  }
  if (DAT_000e6488 << 0x1f < 0) {
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","backup_service.c","backup_service");
    pFVar2 = stderr;
    *piVar4 = iVar3;
    fprintf(pFVar2,"backup_service(%s, %s)\n",pcVar8,param_2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar4 = iVar3;
  }
  iVar3 = socketpair(1,1,0,(int *)(apStack_50 + 1));
  if (iVar3 < 0) {
    if (DAT_000e6488 << 0x1f < 0) {
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","backup_service.c","backup_service");
      pFVar2 = stderr;
      *piVar4 = iVar3;
      fwrite("can\'t create backup/restore socketpair\n",1,0x27,pFVar2);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar4 = iVar3;
    }
    fwrite("unable to create backup/restore socketpair\n",1,0x2b,stderr);
    apStack_50[1] = -1;
  }
  else {
    if (DAT_000e6488 << 0x1f < 0) {
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","backup_service.c","backup_service");
      pFVar2 = stderr;
      *piVar4 = iVar3;
      fprintf(pFVar2,"Backup/restore socket pair: (send=%d, receive=%d)\n",apStack_50[2],
              apStack_50[1]);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar4 = iVar3;
    }
    fcntl(apStack_50[1],2,1);
    param2 = fork();
    if (param2 < 0) {
      if (DAT_000e6488 << 0x1f < 0) {
        piVar4 = __errno_location();
        iVar3 = *piVar4;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","backup_service.c","backup_service");
        pFVar2 = stderr;
        *piVar4 = iVar3;
        fprintf(pFVar2,"can\'t fork for %s\n",pcVar8);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar4 = iVar3;
      }
      fprintf(stderr,"unable to fork for %s\n",pcVar8);
      close(apStack_50[1]);
      close(apStack_50[2]);
      apStack_50[1] = -1;
    }
    else {
      if (param2 == 0) {
        if (param_2 == (char *)0x0) {
          __argv = &local_60;
          local_60 = "bu";
          snprintf(pStack_44.__size,0x10,"%d",apStack_50[2]);
          iVar3 = 3;
          local_5c = &pStack_44;
          local_58 = pcVar8;
        }
        else {
          cVar7 = *param_2;
          iVar3 = 3;
          pcVar6 = param_2;
LAB_000144ae:
          if (cVar7 != '\0') {
            iVar3 = iVar3 + 1;
            if (cVar7 != ':') goto LAB_000144b8;
            goto LAB_000144c8;
          }
          iVar1 = -(iVar3 * 4 + 8U & 0xfffffff8);
          __argv = (char **)((int)apStack_50 + iVar1);
          *(char **)((int)apStack_50 + iVar1) = "bu";
          snprintf(pStack_44.__size,0x10,"%d",apStack_50[2]);
          cVar7 = *param_2;
          iVar3 = 3;
          *(char **)((int)apStack_50 + iVar1 + 4) = pStack_44.__size;
          puVar5 = (undefined4 *)((int)apStack_50 + iVar1 + 8);
          *puVar5 = pcVar8;
LAB_0001450e:
          if (cVar7 != '\0') {
            iVar3 = iVar3 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = param_2;
            pcVar8 = param_2;
            if (cVar7 != ':') goto LAB_0001451c;
            goto LAB_0001452c;
          }
        }
        __argv[iVar3] = (char *)0x0;
        close(apStack_50[1]);
        execvp("/system/bin/bu",__argv);
        fwrite("Unable to exec \'bu\', bailing\n",1,0x1d,stderr);
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      if (DAT_000e6488 << 0x1f < 0) {
        piVar4 = __errno_location();
        iVar3 = *piVar4;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","backup_service.c","backup_service");
        pFVar2 = stderr;
        *piVar4 = iVar3;
        fprintf(pFVar2,"fork() returned pid %d\n",param2);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar4 = iVar3;
      }
      close(apStack_50[2]);
      __arg = malloc(8);
      *__arg = param2;
      __arg[1] = apStack_50[1];
      pthread_attr_init(&pStack_44);
      pthread_attr_setdetachstate(&pStack_44,1);
      iVar3 = pthread_create(apStack_50,&pStack_44,FUN_000140f0 + 1,__arg);
      if (iVar3 != 0) {
        close(apStack_50[1]);
        free(__arg);
        if (DAT_000e6488 << 0x1f < 0) {
          piVar4 = __errno_location();
          iVar3 = *piVar4;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","backup_service.c","backup_service");
          pFVar2 = stderr;
          *piVar4 = iVar3;
          fwrite("Unable to create child harvester\n",1,0x21,pFVar2);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar4 = iVar3;
        }
        apStack_50[1] = -1;
      }
    }
  }
  return apStack_50[1];
LAB_000144b8:
  do {
    pcVar6 = pcVar6 + 1;
    cVar7 = *pcVar6;
  } while (cVar7 != '\0' && cVar7 != ':');
  if (cVar7 == ':') {
LAB_000144c8:
    cVar7 = pcVar6[1];
    pcVar6 = pcVar6 + 1;
  }
  goto LAB_000144ae;
LAB_0001451c:
  do {
    param_2 = param_2 + 1;
    cVar7 = *param_2;
  } while (cVar7 != '\0' && cVar7 != ':');
  pcVar8 = param_2;
  if (cVar7 == ':') {
LAB_0001452c:
    param_2 = pcVar8 + 1;
    *pcVar8 = '\0';
    cVar7 = pcVar8[1];
  }
  goto LAB_0001450e;
}
