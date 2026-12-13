// 功能：功能未能确认；可见对 lock_sock_nested、ip_flush_pending_frames 的调用。
// 名称：raw_destroy
// 地址：0xc06714a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw_destroy(undefined4 param_1)

{
  lock_sock_nested(param_1,0);
  ip_flush_pending_frames(param_1);
  release_sock(param_1);
  return;
}
