// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_0001300c
// 地址：0x1300c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001300c(char *param_1,int param_2)

{
  FILE *pFVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *apcStack_2c [2];

  if (DAT_000e6488 << 0x1f < 0) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","parse_banner");
    pFVar1 = stderr;
    *piVar5 = iVar4;
    fprintf(pFVar1,"parse_banner: %s\n",param_1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar5 = iVar4;
  }
  pcVar2 = strchr(param_1,0x3a);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
    pcVar2 = strchr(pcVar2 + 1,0x3a);
    if (pcVar2 != (char *)0x0) {
      pcVar2 = strtok_r(pcVar2 + 1,";",apcStack_2c);
      while (pcVar2 != (char *)0x0) {
        pcVar3 = strchr(pcVar2,0x3d);
        if (pcVar3 != (char *)0x0) {
          pcVar6 = pcVar3 + 1;
          *pcVar3 = '\0';
          iVar4 = strcmp(pcVar2,"ro.product.name");
          if (iVar4 == 0) {
            FUN_000128f0(param_2 + 0x5c,pcVar6);
          }
          else {
            iVar4 = strcmp(pcVar2,"ro.product.model");
            if (iVar4 == 0) {
              FUN_000128f0(param_2 + 0x60,pcVar6);
            }
            else {
              iVar4 = strcmp(pcVar2,"ro.product.device");
              if (iVar4 == 0) {
                FUN_000128f0(param_2 + 100,pcVar6);
              }
            }
          }
        }
        pcVar2 = strtok_r((char *)0x0,";",apcStack_2c);
      }
    }
  }
  iVar4 = strcmp(param_1,"bootloader");
  if (iVar4 == 0) {
    if (DAT_000e6488 << 0x1f < 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","adb.c","parse_banner");
      pFVar1 = stderr;
      *piVar5 = iVar4;
      fwrite("setting connection_state to CS_BOOTLOADER\n",1,0x2a,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar5 = iVar4;
    }
    *(undefined4 *)(param_2 + 0x44) = 1;
    FUN_00016214();
    return;
  }
  iVar4 = strcmp(param_1,"device");
  if (iVar4 == 0) {
    if (DAT_000e6488 << 0x1f < 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","adb.c","parse_banner");
      pFVar1 = stderr;
      *piVar5 = iVar4;
      fwrite("setting connection_state to CS_DEVICE\n",1,0x26,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar5 = iVar4;
    }
    *(undefined4 *)(param_2 + 0x44) = 2;
    FUN_00016214();
  }
  else {
    iVar4 = strcmp(param_1,"recovery");
    if (iVar4 == 0) {
      if (DAT_000e6488 << 0x1f < 0) {
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","adb.c","parse_banner");
        pFVar1 = stderr;
        *piVar5 = iVar4;
        fwrite("setting connection_state to CS_RECOVERY\n",1,0x28,pFVar1);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar5 = iVar4;
      }
      *(undefined4 *)(param_2 + 0x44) = 4;
      FUN_00016214();
      return;
    }
    iVar4 = strcmp(param_1,"sideload");
    if (iVar4 != 0) {
      *(undefined4 *)(param_2 + 0x44) = 3;
      return;
    }
    if (DAT_000e6488 << 0x1f < 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","adb.c","parse_banner");
      pFVar1 = stderr;
      *piVar5 = iVar4;
      fwrite("setting connection_state to CS_SIDELOAD\n",1,0x28,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar5 = iVar4;
    }
    *(undefined4 *)(param_2 + 0x44) = 6;
    FUN_00016214();
  }
  return;
}
