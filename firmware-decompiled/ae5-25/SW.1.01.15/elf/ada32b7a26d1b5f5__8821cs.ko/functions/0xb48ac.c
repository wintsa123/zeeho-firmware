// 功能：功能未能确认；可见对 rtw_halmac_init_adapter 的调用。
// 名称：rtl8821cs_halmac_init_adapter
// 地址：0xb48ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_halmac_init_adapter(int param_1)

{
  DAT_001b49e4 = sdio_write_data_rsvd_page;
  DAT_001b49e8 = sdio_write_data_h2c;
  rtw_halmac_init_adapter(*(undefined4 *)(param_1 + 0x14));
  return;
}
