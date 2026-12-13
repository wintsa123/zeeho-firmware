// 功能：功能未能确认；可见对 pthread_mutex_init、strncpy 的调用。
// 名称：GL_MutexCreateRecursive
// 地址：0x12538
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_MutexCreateRecursive(char *param_1,undefined4 *param_2)

{
  char *__dest;
  int iVar1;

  if ((param_2 != (undefined4 *)0x0) && (__dest = malloc(0x60), __dest != (char *)0x0)) {
    memset(__dest,0,0x60);
    iVar1 = pthread_mutex_init((pthread_mutex_t *)(__dest + 0x3c),(pthread_mutexattr_t *)0x0);
    if (iVar1 == 0) {
      iVar1 = pthread_mutex_init((pthread_mutex_t *)(__dest + 0x24),(pthread_mutexattr_t *)0x0);
      if (iVar1 == 0) {
        strncpy(__dest,param_1,0x20);
        __dest[0x5c] = '\0';
        __dest[0x5d] = '\0';
        __dest[0x5e] = '\0';
        __dest[0x5f] = '\0';
        __dest[0x54] = '\x01';
        __dest[0x55] = '\0';
        __dest[0x56] = '\0';
        __dest[0x57] = '\0';
        __dest[0x58] = '\0';
        __dest[0x59] = '\0';
        __dest[0x5a] = '\0';
        __dest[0x5b] = '\0';
        *param_2 = __dest;
        return 0;
      }
      free(__dest);
      pthread_mutex_destroy((pthread_mutex_t *)(__dest + 0x3c));
    }
    else {
      free(__dest);
    }
  }
  return 1;
}
