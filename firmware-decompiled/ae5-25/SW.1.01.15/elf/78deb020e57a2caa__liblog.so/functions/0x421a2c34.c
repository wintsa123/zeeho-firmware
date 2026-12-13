// 功能：功能未能确认；可见对 pthread_mutex_lock、free 的调用。
// 名称：FUN_421a2c34
// 地址：0x421a2c34
// 组件：liblog.so
// 反编译器：Ghidra 12.2

undefined4 FUN_421a2c34(int param_1)

{
  uint uVar1;
  void *__ptr;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_421b4134);
  uVar1 = param_1 - 10000;
  if ((uVar1 < 0x10) && (__ptr = (void *)(&DAT_421b414c)[uVar1], __ptr != (void *)0x0)) {
    (&DAT_421b414c)[uVar1] = 0;
    free(*(void **)((int)__ptr + 4));
    free(__ptr);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_421b4134);
  return 0;
}
