// 功能：功能未能确认；可见对 __sk_destruct、reuseport_detach_sock 的调用。
// 名称：sk_destruct
// 地址：0xc0619ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_destruct(int param_1)

{
  if (*(int *)(param_1 + 0x1bc) == 0) {
    if (-1 < *(int *)(param_1 + 0x50) << 7) {
      __sk_destruct(param_1 + 0x1c0);
      return;
    }
  }
  else {
    reuseport_detach_sock();
  }
  call_rcu_sched(param_1 + 0x1c0,0xc06187c9);
  return;
}
