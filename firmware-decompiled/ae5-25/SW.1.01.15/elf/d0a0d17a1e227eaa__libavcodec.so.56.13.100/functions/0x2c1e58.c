// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002c259c、pthread_mutex_lock、pthread_cond_broadcast、pthread_mutex_unlock、pthread_join，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002c1e58
// 地址：0x2c1e58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002c1e58(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  pthread_mutex_t *__mutex;

  if (*(int *)(param_1 + 0x330) << 0x1f < 0) {
    FUN_002c259c(param_1,*(undefined4 *)(param_1 + 0x328));
    return;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x40) + 0x1c);
  __mutex = (pthread_mutex_t *)(piVar3 + 0x20);
  pthread_mutex_lock(__mutex);
  piVar3[0x28] = 1;
  pthread_cond_broadcast((pthread_cond_t *)(piVar3 + 0x14));
  pthread_mutex_unlock(__mutex);
  if (0 < *(int *)(param_1 + 0x328)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      pthread_join(*(pthread_t *)(*piVar3 + iVar1),(void **)0x0);
    } while (iVar2 < *(int *)(param_1 + 0x328));
  }
  pthread_mutex_destroy(__mutex);
  pthread_cond_destroy((pthread_cond_t *)(piVar3 + 0x14));
  pthread_cond_destroy((pthread_cond_t *)(piVar3 + 8));
  av_freep(piVar3);
  av_freep(*(int *)(param_1 + 0x40) + 0x1c);
  return;
}
