// 功能：实现 nl_cache_ops_lookup：查询、读取或获取所需数据；调用 pthread_rwlock_rdlock、FUN_00019f9c、pthread_rwlock_unlock，操作全局量 DAT_000353e4，返回处理结果。
// 名称：nl_cache_ops_lookup
// 地址：0x19fd4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cache_ops_lookup(undefined4 param_1)

{
  undefined4 uVar1;

  pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_000353e4);
  uVar1 = FUN_00019f9c(param_1);
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
  return uVar1;
}
