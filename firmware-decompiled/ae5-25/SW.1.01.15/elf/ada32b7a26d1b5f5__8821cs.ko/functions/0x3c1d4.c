// 功能：功能未能确认；可见对 rtw_reset_drv_sw 的调用。
// 名称：_rtw_mi_reset_drv_sw
// 地址：0x3c1d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_reset_drv_sw(void)

{
  rtw_reset_drv_sw();
  return 1;
}
