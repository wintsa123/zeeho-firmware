// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、pthread_mutex_unlock、FUN_00037e18、FUN_00037ff4，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000337bc
// 地址：0x337bc
// 组件：as_server
// 反编译器：Ghidra 12.2

uint FUN_000337bc(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  pthread_mutex_t *__mutex;
  uint local_1c;

  __mutex = (pthread_mutex_t *)(param_1 + 0x60);
  pthread_mutex_lock(__mutex);
  iVar3 = *(int *)(param_1 + 0xf4);
  if (iVar3 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateWtPtr",0x18e,
                 "bad state\n");
    param_3 = 0xffffd8f1;
LAB_000337ee:
    pthread_mutex_unlock(__mutex);
    return param_3;
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    FUN_00037e18(*(int *)(param_1 + 0xf8),param_3);
    iVar3 = *(int *)(param_1 + 0xf4);
  }
  if (iVar3 != 3) goto LAB_000337ee;
  uVar4 = param_3;
  if ((*(int *)(param_1 + 0x100) != 0) && (*(char *)(param_1 + 0x49) != '\0')) {
    local_1c = 0;
    if (*(int *)(param_1 + 0xf8) == 0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateWtPtr",0x19c
                   ,"NULL != mRingBuffer\n");
      goto LAB_000338f2;
    }
    param_2 = FUN_00037ff4(*(int *)(param_1 + 0xf8),&local_1c);
    uVar4 = local_1c;
    if (local_1c < *(uint *)(param_1 + 0x100)) {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateWtPtr",0x1a0
                   ,"buffering %d to %ld\n",local_1c,*(uint *)(param_1 + 0x100));
      goto LAB_000337ee;
    }
    *(undefined1 *)(param_1 + 0x49) = 0;
    uVar1 = FUN_0003bccc(*(undefined4 *)(param_1 + 0xfc));
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateWtPtr",0x1a6,
                 "complete buffering, size:%d addr:0x%x base:0x%x\n",uVar4,param_2,uVar1);
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2,param_1 + 4,param_2,uVar4);
    pthread_mutex_unlock(__mutex);
    return uVar4;
  }
  FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateWtPtr",0x1a9,
               "NULL != mDriverNotifier\n");
LAB_000338f2:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
