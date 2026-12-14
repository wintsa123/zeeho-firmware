// 功能：实现 userial_vendor_set_baud：设置、写入或发送数据；调用 userial_to_tcio_baud、cfsetospeed、cfsetispeed、tcsetattr、tcflush，操作全局量 DAT_0003b438、DAT_0003b418。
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
