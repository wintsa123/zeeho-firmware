// 功能：功能未能确认；可见对 pthread_join、pthread_mutex_destroy 的调用。
// 名称：FUN_0009d4fc
// 地址：0x9d4fc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009d4fc(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0009d158();
  pthread_join(*(pthread_t *)((int)param_1 + 0x13c),(void **)0x0);
  if (*(int *)((int)param_1 + 0x144) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(0,"Trying to free nonempty asynchronous unit");
  }
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x9c));
  pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0xb8));
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0xec));
  pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x108));
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x4c));
  pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x68));
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x18));
  free(param_1);
  return;
}
