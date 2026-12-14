// 功能：实现 rtw_reset_phy_trx_ok_counters：清理、释放相关资源或注销对象；调用 rtw_hal_write_bbreg，根据条件分支处理，读写参数对象字段。
// 名称：rtw_reset_phy_trx_ok_counters
// 地址：0x97694
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_reset_phy_trx_ok_counters(int param_1)

{
  char cVar1;
  uint uVar2;

  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  uVar2 = (uint)(byte)(cVar1 - 6);
  if (uVar2 < 0x20) {
    if ((0xe003fe3fU >> uVar2 & 1) != 0) {
      rtw_hal_write_bbreg(param_1,0xb58,1);
      rtw_hal_write_bbreg(param_1,0xb58,1,0);
      return;
    }
  }
  else if ((byte)(cVar1 - 0x2aU) < 8) {
    rtw_hal_write_bbreg(param_1,0x1eb4,0x2000000,1);
    rtw_hal_write_bbreg(param_1,0x1eb4,0x2000000,0);
    return;
  }
  rtw_hal_write_bbreg(param_1,0xf14,0x10000,1);
  rtw_hal_write_bbreg(param_1,0xf14,0x10000,0);
  return;
}
