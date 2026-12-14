// 功能：刷新 IPv4 路由缓存：递增路由生成号并发出生成号变更通知，使后续查找不再命中旧路由缓存。
// 名称：rt_cache_flush
// 地址：0xc06522f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_cache_flush(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0x2b0);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
