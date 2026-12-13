// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：udp_seq_stop
// 地址：0xc0673300
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_seq_stop(int param_1)

{
  if (*(uint *)(*(int *)(*(int *)(param_1 + 0x48) + 8) + 8) <
      *(uint *)(*(int *)(param_1 + 0x48) + 4)) {
    return;
  }
  __local_bh_enable_ip(0xc067330e,0x200);
  return;
}
