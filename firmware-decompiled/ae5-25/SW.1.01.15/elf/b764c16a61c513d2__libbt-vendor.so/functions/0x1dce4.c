// 功能：功能未能确认；可见对 free_a2dp_packet_count_timer、free_pan_packet_count_timer 的调用。
// 名称：rtk_parse_cleanup
// 地址：0x1dce4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_parse_cleanup(void)

{
  FUN_0001b100("rtk_profile_cleanup");
  free_a2dp_packet_count_timer();
  free_pan_packet_count_timer();
  free_hogp_packet_count_timer();
  free_polling_timer();
  flush_connection_hash(rtk_prof);
  flush_profile_hash(rtk_prof);
  pthread_mutex_destroy((pthread_mutex_t *)(rtk_prof + 0x1c));
  flush_coex_hash(rtk_prof);
  pthread_mutex_destroy((pthread_mutex_t *)(rtk_prof + 0x34));
  stop_btwifi_coex_receive_thread();
  pthread_mutex_destroy((pthread_mutex_t *)(rtk_prof + 0x4c));
  memset(rtk_prof,0,0xdc);
  return;
}
