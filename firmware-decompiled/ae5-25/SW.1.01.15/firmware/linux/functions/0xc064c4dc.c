// 功能：将调用转交给 __local_bh_enable_ip。
// 名称：seq_stop
// 地址：0xc064c4dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_stop(void)

{
  __local_bh_enable_ip(seq_stop,0x200);
  return;
}
