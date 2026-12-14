// 功能：内嵌驱动 0x1063c get_day_of_month，读取本地时间，返回当月日期对 10 取余的个位数字。
// 名称：FUN_00331b5a
// 地址：0x331b5a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2063c。
int FUN_00331b5a(void)

{
  tm *ptVar1;
  time_t tStack_c;

  time(&tStack_c);
  ptVar1 = localtime(&tStack_c);
  return ptVar1->tm_mday % 10;
}
