// 功能：将调用转交给 rtw_mi_hal_dump_macaddr，不传入参数。
// 名称：rtw_hal_dump_macaddr
// 地址：0x935a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_dump_macaddr(void)

{
  rtw_mi_hal_dump_macaddr();
  return;
}
