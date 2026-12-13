// 功能：读取 bt_chipset_uart_instance。
// 名称：get_bt_chipset_uart_instance
// 地址：0x31be8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined * get_bt_chipset_uart_instance(void)

{
  return &DAT_000d4648;
}
