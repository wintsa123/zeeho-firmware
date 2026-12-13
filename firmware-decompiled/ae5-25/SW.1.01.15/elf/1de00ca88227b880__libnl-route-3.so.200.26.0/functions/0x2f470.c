// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、pthread_rwlock_unlock 的调用。
// 名称：rtnl_link_info_ops_lookup
// 地址：0x2f470
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_info_ops_lookup(undefined4 param_1)

{
  int iVar1;

  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000733c0);
  iVar1 = FUN_0002f430(param_1);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000733c0);
  return iVar1;
}
