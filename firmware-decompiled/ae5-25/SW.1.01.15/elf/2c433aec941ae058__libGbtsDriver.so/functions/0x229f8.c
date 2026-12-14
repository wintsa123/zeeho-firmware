// 功能：实现 driver_get_local_time：查询、读取或获取所需数据；调用 time、localtime、gmtime、sprintf，使用字符串 "[%d-%d-%d]"，返回处理结果。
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
