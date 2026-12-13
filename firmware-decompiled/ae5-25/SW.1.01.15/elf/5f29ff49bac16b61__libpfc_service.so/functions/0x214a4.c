// 功能：将调用转交给 sp_vendor_data_finalize，不传入参数。
// 名称：vendor_data_finalize
// 地址：0x214a4
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::vendor_data_finalize() */

void spplfctrl::PlatformControl::vendor_data_finalize(void)

{
  sp_vendor_data_finalize();
  return;
}
