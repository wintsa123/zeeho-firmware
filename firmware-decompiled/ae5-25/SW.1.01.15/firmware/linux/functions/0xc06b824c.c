// 功能：在分片报文中压入需保留的IPv6扩展选项：调用ipv6_push_exthdr写入目的、逐跳与路由头。
// 名称：ipv6_push_frag_opts
// 地址：0xc06b824c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_push_frag_opts(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (*(int *)(param_2 + 0x18) == 0) {
    return;
  }
  ipv6_push_exthdr(param_1,param_3,0x3c);
  return;
}
