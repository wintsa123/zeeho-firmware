// 功能：实现 __libdl_freeres：处理相关业务逻辑；调用 block、FUN_421c0d08、__pthread_getspecific、free、__pthread_setspecific，操作全局量 DAT_421d2094、DAT_421d20b0，根据条件分支处理。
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
