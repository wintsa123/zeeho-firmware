// 功能：功能未能确认；可见对 close、pthread_mutex_destroy 的调用。
// 名称：FUN_00017140
// 地址：0x17140
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00017140(int param_1)

{
  FUN_0001707c(param_1,*(undefined4 *)(param_1 + 8));
  close(*(int *)(param_1 + 8));
  close(*(int *)(param_1 + 0xc));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x7c));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xa0));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xc0));
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 0xd8));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x108));
  pthread_key_delete(*(pthread_key_t *)(param_1 + 0xbc));
  if (*(void **)(param_1 + 0x130) == (void *)0x0) {
    return;
  }
  free(*(void **)(param_1 + 0x130));
  return;
}
