// 功能：实现 rtl8733bs_halmac_init_adapter：初始化、分配或创建对象并建立所需关联；调用 rtw_halmac_init_adapter，操作全局量 DAT_001b4c34、DAT_001b4c38，读写参数对象字段。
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
