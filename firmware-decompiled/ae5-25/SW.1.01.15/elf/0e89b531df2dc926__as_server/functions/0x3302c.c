// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_00038540、FUN_00038438、FUN_0003a7c0、STOPPING，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003302c
// 地址：0x3302c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003302c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x60);
  pthread_mutex_lock(__mutex);
  if (*(int *)(param_1 + 0xf4) == 3) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      iVar2 = *(int *)(param_1 + 0x78);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10),param_1 + 4);
      iVar2 = *(int *)(param_1 + 0x78);
    }
    if (0 < iVar2) {
      iVar3 = param_1 + 0x90;
      FUN_00038540(*(undefined4 *)(param_1 + 0x108));
      FUN_00038438(*(undefined4 *)(param_1 + 0x108),0);
      *(undefined4 *)(param_1 + 0xf4) = 2;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003ec18,0x23d
                   ,"STATE:STOPPING(%s)\n",iVar3);
      pthread_mutex_unlock(__mutex);
      iVar2 = sem_wait((sem_t *)(param_1 + 0x7c));
      if (iVar2 == 0x6e) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003ec18,
                     0x243,"waiting timeout\n",iVar3);
      }
      pthread_mutex_lock(__mutex);
      FUN_00038540(*(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x78));
      FUN_00038438(*(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c),1);
    }
    *(undefined4 *)(param_1 + 0xf4) = 1;
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003ec18,0x24b,
                 "STATE:IDLE(%s)\n",param_1 + 0x90);
    *(undefined2 *)(param_1 + 0x150) = 0;
    pthread_mutex_unlock(__mutex);
    uVar1 = 0;
  }
  else {
    pthread_mutex_unlock(__mutex);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003ec18,0x253,
                 "bad called sequence\n");
    uVar1 = 0xffffd8f1;
  }
  return uVar1;
}
