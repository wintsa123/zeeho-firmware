// 功能：功能未能确认；可见对 time、localtime 的调用。
// 名称：driver_get_local_time
// 地址：0x229f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 * driver_get_local_time(void)

{
  tm *ptVar1;
  time_t local_14 [2];

  local_14[0] = time((time_t *)0x0);
  localtime(local_14);
  ptVar1 = gmtime(local_14);
  sprintf(driver_local_time,"[%d-%d-%d]",ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec);
  return driver_local_time;
}
