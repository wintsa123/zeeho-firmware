// 功能：功能未能确认；可见对 shutdown、pthread_join 的调用。
// 名称：rtk_btsnoop_net_close
// 地址：0x21150
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_net_close(void)

{
  if (DAT_0003d82c == '\0') {
    return;
  }
  shutdown(DAT_000361f4,2);
  pthread_join(DAT_0003d828,(void **)0x0);
  DAT_0003d82c = 0;
  return;
}
