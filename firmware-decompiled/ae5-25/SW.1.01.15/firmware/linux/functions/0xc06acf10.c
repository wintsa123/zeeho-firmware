// 功能：销毁 UDPv6 socket：持锁刷新待发帧，再调用 inet6_destroy_sock 清理 IPv6 socket 资源。
// 名称：udpv6_destroy_sock
// 地址：0xc06acf10
// 组件：Linux
// 反编译器：Ghidra 12.2

void udpv6_destroy_sock(undefined4 param_1)

{
  lock_sock_nested(param_1,0);
  udp_v6_flush_pending_frames(param_1);
  release_sock(param_1);
  inet6_destroy_sock(param_1);
  return;
}
