// 功能：从缓存的每 CPU 条目取目的路由：缓存未初始化返回 NULL，否则调用 dst_cache_per_cpu_get 返回有效 dst。
// 名称：dst_cache_get
// 地址：0xc063ce84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dst_cache_get(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    return 0;
  }
  uVar1 = dst_cache_per_cpu_get();
  return uVar1;
}
