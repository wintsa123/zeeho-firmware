// 功能：功能未能确认；可见对 rtw_halmac_init_adapter 的调用。
// 名称：rtl8733bs_halmac_init_adapter
// 地址：0xb24c2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733bs_halmac_init_adapter(int param_1)

{
  DAT_001b4c34 = sdio_write_data_rsvd_page;
  DAT_001b4c38 = sdio_write_data_h2c;
  rtw_halmac_init_adapter(*(undefined4 *)(param_1 + 0x14));
  return;
}
