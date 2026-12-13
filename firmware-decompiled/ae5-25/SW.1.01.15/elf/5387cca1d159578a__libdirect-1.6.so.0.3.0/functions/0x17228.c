// 功能：功能未能确认；可见对 direct_mutex_lock、direct_signals_shutdown 的调用。
// 名称：direct_shutdown
// 地址：0x17228
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_shutdown(void)

{
  direct_mutex_lock(&DAT_000355b4);
  if (DAT_000355cc == 1) {
    direct_signals_shutdown();
  }
  DAT_000355cc = DAT_000355cc + -1;
  direct_mutex_unlock(&DAT_000355b4);
  return 0;
}
