// 功能：功能未能确认；可见对 poll_enable、timer_delete 的调用。
// 名称：Heartbeat_cleanup
// 地址：0x20b38
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void Heartbeat_cleanup(void)

{
  if (DAT_0003d7dc == '\0') {
    return;
  }
  DAT_0003d7dc = 0;
  DAT_0003d7fc = 1;
  DAT_0003d7f8 = 0;
  DAT_000361e0 = 1;
  poll_enable();
  if (DAT_0003d800._1_1_ == '\x01') {
    timer_delete(DAT_0003d800._4_4_);
    return;
  }
  return;
}
