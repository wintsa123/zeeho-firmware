// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、strcmp、FUN_000274ac、pthread_mutex_unlock，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001b198
// 地址：0x1b198
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b198(int param_1)

{
  int *piVar1;
  int iVar2;
  char *__s2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  char *__s1;
  int iVar6;
  int iVar7;
  char *pcVar8;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8c));
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x19e,"%dth %s\n",0,"S+FilePlayer");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x19f,"%dth %s\n",1,"S+CarPlay");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a0,"%dth %s\n",2,"S+AndroidAuto");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a1,"%dth %s\n",3,"S+DiscPlayer");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a2,"%dth %s\n",4,"S+BtMusic");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a3,"%dth %s\n",5,"S+BtPhone");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a4,"%dth %s\n",6,"S+AuxIn");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a5,"%dth %s\n",7,"S+Mic");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a6,"%dth %s\n",8,"S+GPS");
  iVar7 = 9;
  pcVar8 = "S+BtPcmPhone";
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a7,"%dth %s\n",9,"S+BtPcmPhone");
  piVar1 = (int *)(param_1 + 0x74);
  piVar4 = (int *)*piVar1;
  if (piVar4 != piVar1) {
    iVar5 = 10;
    do {
      piVar3 = (int *)piVar4[2];
      iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
      iVar6 = iVar5;
      if (iVar2 != 0) {
        iVar6 = iVar5 + 1;
        pcVar8 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "dumpCalleeList",0x1ad,"%dth %s\n",iVar5,pcVar8);
        __s1 = *(char **)(param_1 + 0x84);
        if (__s1 != (char *)0x0) {
          __s2 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
          iVar7 = strcmp(__s1,__s2);
          if (iVar7 == 0) {
            FUN_000274ac(piVar3 + -1);
          }
        }
        iVar7 = iVar5;
      }
      piVar4 = (int *)*piVar4;
      iVar5 = iVar6;
    } while (piVar4 != piVar1);
  }
  if (*(int *)(param_1 + 0x84) == 0) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList"
                 ,0x1ba,"there is not any actived source.\n",iVar7,pcVar8);
  }
  else {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList"
                 ,0x1b6,"atived source is %s\n",*(int *)(param_1 + 0x84),pcVar8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8c));
  return 0;
}
