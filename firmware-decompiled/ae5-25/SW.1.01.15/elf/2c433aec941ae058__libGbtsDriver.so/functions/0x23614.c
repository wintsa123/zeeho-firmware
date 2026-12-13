// 功能：功能未能确认；可见对 driver_get_time_ms、wifi_genrate_addr_by_serial 的调用。
// 名称：GetWifiLocalBtAddr
// 地址：0x23614
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined8 * GetWifiLocalBtAddr(void)

{
  step_Time = driver_get_time_ms();
  wifi_genrate_addr_by_serial();
  print_step_time("get wifi addr over");
  return &bt_addr;
}
