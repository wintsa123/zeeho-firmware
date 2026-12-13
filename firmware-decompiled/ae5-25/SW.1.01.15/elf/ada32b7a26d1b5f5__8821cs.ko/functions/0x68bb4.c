// 功能：将调用转交给 __msecs_to_jiffies，不传入参数。
// 名称：_rtw_ms_to_systime
// 地址：0x68bb4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_ms_to_systime(void)

{
  __msecs_to_jiffies();
  return;
}
