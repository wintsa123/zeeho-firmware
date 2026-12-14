// 功能：实现 rtk_parse_cleanup：清理、释放相关资源或注销对象；调用 FUN_0001f620、free_count_timer、free_polling_timer、flush_connection_hash、flush_profile_hash，使用字符串 "rtk_profile_cleanup"。
// 名称：rtk_parse_cleanup
// 地址：0x22f4c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_parse_cleanup(void)

{
  FUN_0001f620("rtk_profile_cleanup");
  free_count_timer();
  free_polling_timer();
  flush_connection_hash(rtk_prof);
  flush_profile_hash(rtk_prof);
  pthread_mutex_destroy((pthread_mutex_t *)(rtk_prof + 0x1c));
  flush_coex_hash(rtk_prof);
  pthread_mutex_destroy((pthread_mutex_t *)(rtk_prof + 0x34));
  stop_btwifi_coex_receive_thread();
  pthread_mutex_destroy((pthread_mutex_t *)(rtk_prof + 0x4c));
  memset(rtk_prof,0,0xd4);
  return;
}
