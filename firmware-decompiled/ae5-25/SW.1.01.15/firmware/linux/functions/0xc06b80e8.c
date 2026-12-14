// 功能：复制IPv6套接字扩展选项到新sock：sock_kmalloc分配总长度并逐项memcpy逐跳、目的、路由与分片选项。
// 名称：ipv6_dup_options
// 地址：0xc06b80e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 *
ipv6_dup_options(undefined4 param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__dest;

  __dest = (undefined4 *)
           sock_kmalloc(param_1,*(undefined4 *)((int)param_2 + 4),0x2080020,param_4,param_4);
  if (__dest != (undefined4 *)0x0) {
    mmiocpy(__dest,param_2,*(size_t *)((int)param_2 + 4));
    if (__dest[3] != 0) {
      __dest[3] = (int)__dest + (__dest[3] - (int)param_2);
    }
    if (__dest[4] != 0) {
      __dest[4] = (int)__dest + (__dest[4] - (int)param_2);
    }
    if (__dest[6] != 0) {
      __dest[6] = (int)__dest + (__dest[6] - (int)param_2);
    }
    if (__dest[5] != 0) {
      __dest[5] = (int)__dest + (__dest[5] - (int)param_2);
    }
    *__dest = 1;
  }
  return __dest;
}
