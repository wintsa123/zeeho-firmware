// 功能：读取 day_of_month。
// 名称：get_day_of_month
// 地址：0x2063c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int get_day_of_month(void)

{
  tm *ptVar1;
  time_t tStack_c;

  time(&tStack_c);
  ptVar1 = localtime(&tStack_c);
  return ptVar1->tm_mday % 10;
}
