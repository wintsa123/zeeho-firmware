// 功能：功能未能确认；可见对 dst_cache_per_cpu_get 的调用。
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
