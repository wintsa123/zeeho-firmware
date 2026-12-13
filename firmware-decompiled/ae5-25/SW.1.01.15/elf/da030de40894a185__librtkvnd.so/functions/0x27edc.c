// 功能：功能未能确认；可见对 pthread_mutex_destroy、close 的调用。
// 名称：rtk_btsnoop_close
// 地址：0x27edc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_close(void)

{
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_00049370);
  if (DAT_00041d04 != -1) {
    close(DAT_00041d04);
  }
  DAT_00041d04 = 0xffffffff;
  return;
}
