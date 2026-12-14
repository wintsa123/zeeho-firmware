// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、strcmp、FUN_00032218、pthread_mutex_unlock，使用字符串 "S+BtPhone"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001e3d0
// 地址：0x1e3d0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e3d0(int param_1)

{
  int *piVar1;
  int iVar2;
  char *__s1;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *local_30;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd8));
  iVar7 = 0;
  pcVar8 = "S+BtPhone";
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","dumpCalleeList",0xe6
               ,"%dth %s\n",0,"S+BtPhone");
  piVar1 = (int *)(param_1 + 0xb8);
  piVar4 = (int *)*piVar1;
  if (piVar4 == piVar1) {
    local_30 = (int *)0x0;
  }
  else {
    local_30 = (int *)0x0;
    iVar5 = 1;
    do {
      piVar3 = (int *)piVar4[2];
      iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
      iVar6 = iVar5;
      if (iVar2 != 0) {
        iVar6 = iVar5 + 1;
        pcVar8 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp",
                     "dumpCalleeList",0xec,"%dth %s\n",iVar5,pcVar8);
        __s1 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
        iVar2 = strcmp(__s1,*(char **)(param_1 + 0xcc));
        iVar7 = iVar5;
        if (iVar2 == 0) {
          local_30 = piVar3 + -1;
        }
      }
      piVar4 = (int *)*piVar4;
      iVar5 = iVar6;
    } while (piVar4 != piVar1);
  }
  if (*(int *)(param_1 + 0xcc) == 0) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","dumpCalleeList",
                 0xf8,"there is not any actived source.\n",iVar7,pcVar8);
  }
  else {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","dumpCalleeList",
                 0xf4,"atived source is %s\n",*(int *)(param_1 + 0xcc),pcVar8);
  }
  if (local_30 != (int *)0x0) {
    FUN_00032218(local_30);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd8));
  return 0;
}
