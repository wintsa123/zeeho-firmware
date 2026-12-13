// 功能：功能未能确认；可见对 timer_delete 的调用。
// 名称：poll_cleanup
// 地址：0x20c50
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void poll_cleanup(void)

{
  if (DAT_0003d800._1_1_ == '\x01') {
    timer_delete(DAT_0003d800._4_4_);
    return;
  }
  return;
}
