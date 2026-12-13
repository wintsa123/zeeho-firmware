// 功能：将调用转交给 __local_bh_enable_ip。
// 名称：ping_seq_stop
// 地址：0xc0681c84
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_seq_stop(void)

{
  __local_bh_enable_ip(ping_seq_stop,0x200);
  return;
}
