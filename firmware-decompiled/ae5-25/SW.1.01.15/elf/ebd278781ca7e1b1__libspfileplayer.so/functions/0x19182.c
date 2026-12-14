// 功能：内部函数：作为内部辅助例程执行数据处理；调用 time、mktime、difftime，返回处理结果。
// 名称：FUN_00019182
// 地址：0x19182
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019182(void)

{
  time_t __time0;
  double dVar1;
  time_t local_40;
  tm local_3c;

  local_3c.tm_min = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_3c.tm_hour = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c.tm_isdst = 0;
  local_3c.tm_sec = 0;
  local_3c.tm_mday = 1;
  local_3c.tm_mon = 0;
  local_3c.tm_wday = 0;
  local_3c.tm_gmtoff = 0;
  local_3c.tm_year = local_3c.tm_min;
  local_3c.tm_yday = local_3c.tm_min;
  local_3c.tm_zone = (char *)local_3c.tm_min;
  time(&local_40);
  __time0 = mktime(&local_3c);
  dVar1 = difftime(local_40,__time0);
  return (int)(longlong)dVar1;
}
