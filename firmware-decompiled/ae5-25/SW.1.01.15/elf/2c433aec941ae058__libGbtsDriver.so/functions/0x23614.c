// 功能：实现 GetWifiLocalBtAddr：查询、读取或获取所需数据；调用 driver_get_time_ms、wifi_genrate_addr_by_serial、print_step_time，使用字符串 "get wifi addr over"，返回处理结果。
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
