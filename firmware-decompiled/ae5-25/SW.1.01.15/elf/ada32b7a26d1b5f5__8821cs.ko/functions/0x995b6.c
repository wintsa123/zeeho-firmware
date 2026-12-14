// 功能：实现 rtw_reset_phy_rx_counters：清理、释放相关资源或注销对象；调用 rtw_hal_write_bbreg、rtw_reset_phy_trx_ok_counters、rtw_msleep_os，根据条件分支处理，读写参数对象字段。
// 名称：rtw_reset_phy_rx_counters
// 地址：0x995b6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_reset_phy_rx_counters(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  if ((byte)(cVar1 - 0x2aU) < 6) {
    rtw_hal_write_bbreg(param_1,0x1a2c,0xc000,0);
    rtw_hal_write_bbreg(param_1,0x1a2c,0xc000,2);
    rtw_hal_write_bbreg(param_1,0x1a2c,0x3000,0);
    rtw_hal_write_bbreg(param_1,0x1a2c,0x3000,2);
    rtw_reset_phy_trx_ok_counters(param_1);
  }
  else if ((byte)(cVar1 - 0x30U) < 2) {
    rtw_hal_write_bbreg(param_1,0x2a44,0x200000,0);
    rtw_hal_write_bbreg(param_1,0x2a44,0x200000,1);
    rtw_reset_phy_trx_ok_counters(param_1);
  }
  else if (((byte)(cVar1 - 6) < 0x20) && ((0xe003fe3fU >> (uint)(byte)(cVar1 - 6) & 1) != 0)) {
    rtw_reset_phy_trx_ok_counters();
    rtw_hal_write_bbreg(param_1,0x9a4,0x20000,1);
    rtw_hal_write_bbreg(param_1,0x9a4,0x20000,0);
    rtw_hal_write_bbreg(param_1,0xa2c,0x8000,0);
    rtw_hal_write_bbreg(param_1,0xa2c,0x8000,1);
  }
  else {
    rtw_hal_write_bbreg(param_1,0xf14,0x10000,1);
    rtw_msleep_os(10);
    rtw_hal_write_bbreg(param_1,0xf14,0x10000,0);
    rtw_hal_write_bbreg(param_1,0xd00,0x8000000,1);
    rtw_hal_write_bbreg(param_1,0xc0c,0x80000000,1);
    rtw_hal_write_bbreg(param_1,0xd00,0x8000000,0);
    rtw_hal_write_bbreg(param_1,0xc0c,0x80000000,0);
    rtw_hal_write_bbreg(param_1,0xa2c,0x8000,0);
    rtw_hal_write_bbreg(param_1,0xa2c,0x8000,1);
  }
  return;
}
