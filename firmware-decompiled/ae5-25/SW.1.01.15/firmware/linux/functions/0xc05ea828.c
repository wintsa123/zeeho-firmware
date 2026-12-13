// 功能：将调用转交给 fasync_helper，不传入参数。
// 名称：rtc_dev_fasync
// 地址：0xc05ea828
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_dev_fasync(void)

{
  fasync_helper();
  return;
}
