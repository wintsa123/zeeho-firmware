// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、__assert_fail 的调用。
// 名称：nl_cache_mngt_unprovide
// 地址：0x1a3bc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_mngt_unprovide(int param_1)

{
  int iVar1;

  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000353e4);
  iVar1 = DAT_000353e0;
  while( true ) {
    if (iVar1 == 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/cache_mngt.c",0x176,
              "nl_cache_mngt_unprovide");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/cache_mngt.c",0x176,"nl_cache_mngt_unprovide");
    }
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x4c) == *(int *)(iVar1 + 0x4c)) break;
    iVar1 = *(int *)(iVar1 + 0x50);
  }
  if (*(int *)(iVar1 + 0x54) == param_1) {
    nl_cache_free(param_1);
    nl_cache_ops_put(iVar1);
    *(undefined4 *)(iVar1 + 0x54) = 0;
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
  return;
}
