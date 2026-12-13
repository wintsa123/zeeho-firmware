// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_00042670
// 地址：0x42670
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00042670(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  undefined1 auStack_24 [4];

  if (0 < param_5) {
    iVar1 = **(int **)(*(int *)(param_1 + 0x30) + 0x20);
    __mutex = (pthread_mutex_t *)(iVar1 + 0x88);
    pthread_mutex_lock(__mutex);
    *(int *)(iVar1 + 0x20) = param_5;
    *(int *)(iVar1 + 0x10) = param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_3;
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(iVar1 + 4);
    if (param_4 == 0) {
      *(undefined1 **)(iVar1 + 0x18) = auStack_24;
      *(undefined4 *)(iVar1 + 0x1c) = 1;
    }
    else {
      *(int *)(iVar1 + 0x18) = param_4;
      *(int *)(iVar1 + 0x1c) = param_5;
    }
    *(int *)(iVar1 + 0xa4) = *(int *)(iVar1 + 0xa4) + 1;
    pthread_cond_broadcast((pthread_cond_t *)(iVar1 + 0x58));
    if (*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 4) != *(int *)(iVar1 + 0xa0)) {
      do {
        pthread_cond_wait((pthread_cond_t *)(iVar1 + 0x28),__mutex);
      } while (*(int *)(iVar1 + 0xa0) != *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0x20));
    }
    pthread_mutex_unlock(__mutex);
  }
  return 0;
}
