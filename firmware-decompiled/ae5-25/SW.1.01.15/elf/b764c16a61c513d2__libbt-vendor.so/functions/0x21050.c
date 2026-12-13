// 功能：功能未能确认；可见对 pthread_mutex_destroy、close 的调用。
// 名称：rtk_btsnoop_close
// 地址：0x21050
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_close(void)

{
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_0003d810);
  if (DAT_000361f0 != -1) {
    close(DAT_000361f0);
  }
  DAT_000361f0 = 0xffffffff;
  return;
}
