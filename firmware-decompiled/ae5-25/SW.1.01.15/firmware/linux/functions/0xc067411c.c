// 功能：功能未能确认；可见对 lock_sock_fast、ip_flush_pending_frames 的调用。
// 名称：udp_destroy_sock
// 地址：0xc067411c
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_destroy_sock(int param_1)

{
  int iVar1;

  iVar1 = lock_sock_fast();
  if (*(int *)(param_1 + 0x260) != 0) {
    *(undefined2 *)(param_1 + 0x26a) = 0;
    *(undefined4 *)(param_1 + 0x260) = 0;
    ip_flush_pending_frames(param_1);
  }
  if (iVar1 == 0) {
    __local_bh_enable_ip(0xc0674152,0x200);
  }
  else {
    release_sock(param_1);
  }
  return;
}
