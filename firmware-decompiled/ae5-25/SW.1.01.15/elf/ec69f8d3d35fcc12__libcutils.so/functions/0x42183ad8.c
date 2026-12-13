// 功能：功能未能确认；可见对 calloc、pthread_mutex_init 的调用。
// 名称：hashmapCreate
// 地址：0x42183ad8
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 * hashmapCreate(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__ptr;
  size_t __nmemb;
  void *pvVar1;

  __ptr = malloc(0x2c);
  if (__ptr != (undefined4 *)0x0) {
    __ptr[1] = 1;
    while (__nmemb = __ptr[1], __nmemb <= (uint)(param_1 << 2) / 3) {
      __ptr[1] = __nmemb << 1;
    }
    pvVar1 = calloc(__nmemb,4);
    *__ptr = pvVar1;
    if (pvVar1 == (void *)0x0) {
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      __ptr[10] = 0;
      __ptr[2] = param_2;
      __ptr[3] = param_3;
      pthread_mutex_init((pthread_mutex_t *)(__ptr + 4),(pthread_mutexattr_t *)0x0);
    }
  }
  return __ptr;
}
