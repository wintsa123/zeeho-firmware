// 功能：将调用转交给 hal_btcoex_PreLoadFirmware，不传入参数。
// 名称：rtw_btcoex_PreLoadFirmware
// 地址：0x60480
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_PreLoadFirmware(void)

{
  hal_btcoex_PreLoadFirmware();
  return;
}
