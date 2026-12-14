// 功能：UDP 序列遍历停止：比较 seq 状态中的表大小与当前序号，遍历到达末尾时通过 __local_bh_enable_ip 重新使能下半部，否则直接返回。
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
