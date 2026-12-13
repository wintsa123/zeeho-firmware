// 功能：功能未能确认；可见对 bw_debug、timer_delete 的调用。
// 名称：poll_cleanup
// 地址：0x278cc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void poll_cleanup(void)

{
  bw_debug(stdout,"poll_cleanup: timer_created %d",DAT_0004935c._1_1_);
  if (DAT_0004935c._1_1_ == '\x01') {
    timer_delete(DAT_0004935c._4_4_);
    return;
  }
  return;
}
