// 功能：将调用转交给 rtl8821c_hal_deinit，不传入参数。
// 名称：rtl8821cs_hal_deinit
// 地址：0xb4756
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_hal_deinit(void)

{
  rtl8821c_hal_deinit();
  return;
}
