// 功能：将调用转交给 __usecs_to_jiffies，不传入参数。
// 名称：_rtw_us_to_systime
// 地址：0x676ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_us_to_systime(void)

{
  __usecs_to_jiffies();
  return;
}
