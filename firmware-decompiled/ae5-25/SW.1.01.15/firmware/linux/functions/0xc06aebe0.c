// 功能：功能未能确认；可见对 lock_sock_nested、ip6_flush_pending_frames 的调用。
// 名称：raw6_destroy
// 地址：0xc06aebe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw6_destroy(undefined4 param_1)

{
  lock_sock_nested(param_1,0);
  ip6_flush_pending_frames(param_1);
  release_sock(param_1);
  inet6_destroy_sock(param_1);
  return;
}
