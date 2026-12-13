// 功能：将调用转交给 __local_bh_enable_ip。
// 名称：neigh_seq_stop
// 地址：0xc062ed78
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_seq_stop(void)

{
  __local_bh_enable_ip(neigh_seq_stop,0x200);
  return;
}
