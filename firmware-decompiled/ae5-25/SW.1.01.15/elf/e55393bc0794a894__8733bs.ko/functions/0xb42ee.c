// 功能：功能未能确认；可见返回表达式 rtw_sdio_multi_state == 0。
// 名称：ex_hal_sdio_multi_if_bus_available
// 地址：0xb42ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool ex_hal_sdio_multi_if_bus_available(void)

{
  return rtw_sdio_multi_state == 0;
}
