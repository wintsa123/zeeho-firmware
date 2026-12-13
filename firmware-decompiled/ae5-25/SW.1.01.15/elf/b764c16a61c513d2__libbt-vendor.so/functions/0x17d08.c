// 功能：功能未能确认；可见对 userial_to_tcio_baud、cfsetospeed 的调用。
// 名称：userial_vendor_set_baud
// 地址：0x17d08
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void userial_vendor_set_baud(undefined4 param_1)

{
  speed_t local_14 [2];

  userial_to_tcio_baud(param_1,local_14);
  cfsetospeed((termios *)&DAT_0003b438,local_14[0]);
  cfsetispeed((termios *)&DAT_0003b438,local_14[0]);
  tcsetattr(DAT_0003b418,0,(termios *)&DAT_0003b438);
  tcflush(DAT_0003b418,2);
  return;
}
