// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、snprintf，使用字符串 "%s::%s():"，并访问全局量 DAT_000e2358，根据条件分支处理。
// 名称：FUN_00018218
// 地址：0x18218
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00018218(int param_1,int param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  char *__ptr;
  size_t sVar3;
  FILE *pFVar4;
  int iVar5;
  char acStack_1020 [4096];

  if (DAT_000e2358 < 0) {
    if (-1 < DAT_000e6488 << 0x15) {
      return;
    }
    piVar2 = __errno_location();
    iVar5 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb_auth_client.c","adb_auth_confirm_key");
    pFVar4 = stderr;
    __ptr = "Client not connected\n";
    sVar3 = 0x15;
    *piVar2 = iVar5;
  }
  else {
    if (*(char *)(param_2 + param_1 + -1) == '\0') {
      sVar3 = snprintf(acStack_1020,0x1000,"PK%s",param_1);
      if (0xfff < (int)sVar3) {
        if (DAT_000e6488 << 0x15 < 0) {
          piVar2 = __errno_location();
          iVar5 = *piVar2;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","adb_auth_client.c","adb_auth_confirm_key");
          pFVar4 = stderr;
          *piVar2 = iVar5;
          fprintf(pFVar4,"Key too long. ret=%d",sVar3);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar2 = iVar5;
        }
        return;
      }
      iVar5 = DAT_000e2358;
      if (DAT_000e6488 << 0x15 < 0) {
        piVar2 = __errno_location();
        iVar5 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","adb_auth_client.c","adb_auth_confirm_key");
        pFVar4 = stderr;
        *piVar2 = iVar5;
        fprintf(pFVar4,"Sending \'%s\'\n",acStack_1020);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar2 = iVar5;
        iVar5 = DAT_000e2358;
      }
      do {
        sVar1 = write(iVar5,acStack_1020,sVar3);
        if (sVar1 != -1) {
          if (-1 < sVar1) {
            FUN_00014770(param_3 + 0x9c,DAT_000e2358,&LAB_000180c4_1,param_3);
            FUN_00014b5c(param_3 + 0x9c,1);
            return;
          }
          break;
        }
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
      if (-1 < DAT_000e6488 << 0x15) {
        return;
      }
      piVar2 = __errno_location();
      iVar5 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","adb_auth_client.c","adb_auth_confirm_key");
      pFVar4 = stderr;
      *piVar2 = iVar5;
      fprintf(pFVar4,"Failed to write PK, errno=%d\n",iVar5);
      goto LAB_0001831e;
    }
    if (-1 < DAT_000e6488 << 0x15) {
      return;
    }
    piVar2 = __errno_location();
    iVar5 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb_auth_client.c","adb_auth_confirm_key");
    pFVar4 = stderr;
    __ptr = "Key must be a null-terminated string\n";
    sVar3 = 0x25;
    *piVar2 = iVar5;
  }
  fwrite(__ptr,1,sVar3,pFVar4);
LAB_0001831e:
  fflush(stderr);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
  *piVar2 = iVar5;
  return;
}
