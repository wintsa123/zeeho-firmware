// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、strcmp、free、strdup，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001eb3c
// 地址：0x1eb3c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eb3c(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int local_24 [2];

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd8));
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","selectCallee",0x76
                 ,"name is null\n");
    uVar6 = 0xfffff060;
    goto LAB_0001ebd2;
  }
  pcVar3 = param_2;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","selectCallee",0x7b,
               "uplink src will change to %s.\n",param_2);
  pcVar4 = *(char **)(param_1 + 0xcc);
  if (pcVar4 == (char *)0x0) {
LAB_0001ec0a:
    piVar1 = (int *)(param_1 + 0xb8);
    piVar5 = (int *)*piVar1;
    if (piVar1 == piVar5) {
      piVar7 = (int *)0x0;
    }
    else {
      do {
        piVar7 = (int *)piVar5[2];
        pcVar4 = (char *)(**(code **)(*piVar7 + 8))(piVar7);
        iVar2 = strcmp(param_2,pcVar4);
        if (iVar2 == 0) goto LAB_0001ec34;
        piVar5 = (int *)*piVar5;
      } while (piVar1 != piVar5);
    }
    iVar2 = strcmp(param_2,"S+BtPhone");
    if (iVar2 == 0) {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","selectCallee",
                   0xa7,"change ecos bt source done\n",pcVar3);
    }
    else {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","selectCallee",
                   0xab,"new source %s has not created\n",param_2);
    }
    iVar2 = strcmp(param_2,"S+BtPcmPhone");
    if (iVar2 != 0) {
      if (*(void **)(param_1 + 0xd0) != (void *)0x0) {
        free(*(void **)(param_1 + 0xd0));
      }
      uVar6 = 0;
      pcVar3 = strdup(param_2);
      *(char **)(param_1 + 0xd0) = pcVar3;
      goto LAB_0001ebd2;
    }
LAB_0001ec34:
    pcVar3 = *(char **)(param_1 + 0xcc);
    if (pcVar3 != (char *)0x0) {
      iVar2 = strcmp(pcVar3,param_2);
      if (iVar2 == 0) goto LAB_0001ebd0;
      free(pcVar3);
    }
    pcVar3 = strdup(param_2);
    *(char **)(param_1 + 0xcc) = pcVar3;
    iVar2 = strcmp(param_2,"S+BtPcmPhone");
    *(undefined1 *)(param_1 + 0xd4) = 1;
    local_24[0] = 0;
    if (iVar2 == 0) {
      piVar7 = (int *)0x0;
    }
    *(int **)(param_1 + 200) = piVar7;
    iVar2 = sem_getvalue((sem_t *)(param_1 + 0xf0),local_24);
    if (((iVar2 == 0) && (local_24[0] < 1)) &&
       (iVar2 = sem_post((sem_t *)(param_1 + 0xf0)), iVar2 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  else {
    iVar2 = strcmp(pcVar4,"BT_MIC_Record");
    if ((iVar2 == 0) || (iVar2 = strcmp(pcVar4,"BT_PHONECALL_Record"), iVar2 == 0)) {
      iVar2 = strcmp(pcVar4,"S+BtPcmPhone");
      if (iVar2 == 0) {
LAB_0001eb9c:
        iVar2 = strcmp(param_2,"S+BtPcmPhone2None");
        if (iVar2 == 0) {
          free(pcVar4);
          pcVar3 = strdup(param_2);
          *(char **)(param_1 + 0xcc) = pcVar3;
          FUN_0001ea44(param_1);
          *(undefined1 *)(param_1 + 0xd4) = 1;
          local_24[0] = 0;
          iVar2 = sem_getvalue((sem_t *)(param_1 + 0xf0),local_24);
          uVar6 = 0;
          if (((iVar2 == 0) && (local_24[0] < 1)) &&
             (iVar2 = sem_post((sem_t *)(param_1 + 0xf0)), iVar2 == -1)) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                         "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
          }
          goto LAB_0001ebd2;
        }
      }
    }
    else {
      iVar2 = strcmp(pcVar4,"S+BtPcmPhone");
      if (iVar2 == 0) goto LAB_0001eb9c;
      iVar2 = strcmp(pcVar4,"S+CarPlayTelephony");
      if (iVar2 != 0) goto LAB_0001ec0a;
    }
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","selectCallee",0x90
                 ,"%s using recordrt, uplink source(%s) can\'t be cut away!!!\n",pcVar4,param_2);
  }
LAB_0001ebd0:
  uVar6 = 0;
LAB_0001ebd2:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd8));
  return uVar6;
}
