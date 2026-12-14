// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、pthread_cond_broadcast、pthread_mutex_unlock、pthread_join、pthread_mutex_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000428a0
// 地址：0x428a0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000428a0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;

  piVar2 = *(int **)(param_1 + 0x20);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    __mutex = (pthread_mutex_t *)(iVar3 + 0x88);
    pthread_mutex_lock(__mutex);
    *(undefined4 *)(iVar3 + 0xa8) = 1;
    pthread_cond_broadcast((pthread_cond_t *)(iVar3 + 0x58));
    pthread_mutex_unlock(__mutex);
    if (0 < *(int *)(iVar3 + 4)) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        pthread_join(*(pthread_t *)(*(int *)(iVar3 + 8) + iVar1),(void **)0x0);
      } while (iVar4 < *(int *)(iVar3 + 4));
    }
    pthread_mutex_destroy(__mutex);
    pthread_cond_destroy((pthread_cond_t *)(iVar3 + 0x58));
    pthread_cond_destroy((pthread_cond_t *)(iVar3 + 0x28));
    av_freep(iVar3 + 8);
    piVar2 = *(int **)(param_1 + 0x20);
  }
  av_freep(piVar2);
  return;
}
