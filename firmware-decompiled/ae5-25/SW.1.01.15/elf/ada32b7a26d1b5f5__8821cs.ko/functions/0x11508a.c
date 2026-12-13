// 功能：将调用转交给 rtw_hal_write_rfreg，不传入参数。
// 名称：_write_rfreg
// 地址：0x11508a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _write_rfreg(void)

{
  rtw_hal_write_rfreg();
  return;
}
