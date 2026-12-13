// 功能：功能未能确认；可见对 rtw_intf_start 的调用。
// 名称：_rtw_mi_intf_start
// 地址：0x3c264
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_intf_start(void)

{
  rtw_intf_start();
  return 1;
}
