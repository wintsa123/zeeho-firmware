// 功能：设置 IPv4 目的缓存：缓存对象已分配时写入每 CPU dst 条目，并把 IPv4 源地址保存到缓存项 +0xc 字段。
// 名称：dst_cache_set_ip4
// 地址：0xc063cdc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_cache_set_ip4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    dst_cache_per_cpu_dst_set(iVar1,param_2,0,param_4,param_4);
    *(undefined4 *)(iVar1 + 0xc) = param_3;
  }
  return;
}
