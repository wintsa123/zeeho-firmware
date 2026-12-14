// 功能：解析目标网络命名空间：优先按 IFLA_NET_NS_PID 调用 get_net_ns_by_pid，其次按 IFLA_NET_NS_FD 调用 get_net_ns_by_fd；未指定返回 NULL。
// 名称：rtnl_link_get_net
// 地址：0xc063444c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_link_get_net(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x4c) != 0) {
    get_net_ns_by_pid(*(undefined4 *)(*(int *)(param_2 + 0x4c) + 4));
    return;
  }
  if (*(int *)(param_2 + 0x70) == 0) {
    return;
  }
  get_net_ns_by_fd(*(undefined4 *)(*(int *)(param_2 + 0x70) + 4));
  return;
}
