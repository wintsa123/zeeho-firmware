// 功能：功能未能确认；可见对 __pthread_getspecific、__pthread_setspecific 的调用。
// 名称：__libdl_freeres
// 地址：0x421c1364
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x421c10b4) */

void __libdl_freeres(void)

{
  void *__ptr;

  FUN_421c0d08(&DAT_421d2094);
  if (((DAT_421d20b0 == 0) || (DAT_421d2090 != 0)) ||
     (__ptr = (void *)__pthread_getspecific(DAT_421d20a8), __ptr == (void *)0x0)) {
    return;
  }
  FUN_421c0d08();
  free(__ptr);
  __pthread_setspecific(DAT_421d20a8,0);
  return;
}
