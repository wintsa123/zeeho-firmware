// 功能：将调用转交给 timer_delete。
// 名称：free_a2dp_packet_count_timer
// 地址：0x1b56c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void free_a2dp_packet_count_timer(void)

{
  timer_delete((timer_t)rtk_prof._108_4_);
  return;
}
