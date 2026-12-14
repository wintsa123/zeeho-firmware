// 功能：获取缓存的 IPv4 目的路由：缓存命中时同时把保存的 IPv4 源地址写到输出参数，返回 dst 指针或 NULL。
// 名称：dst_cache_get_ip4
// 地址：0xc063ce90
// 组件：Linux
// 反编译器：Ghidra 12.2

int dst_cache_get_ip4(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = dst_cache_per_cpu_get(param_1,iVar2,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar2 + 0xc);
  }
  return iVar1;
}
