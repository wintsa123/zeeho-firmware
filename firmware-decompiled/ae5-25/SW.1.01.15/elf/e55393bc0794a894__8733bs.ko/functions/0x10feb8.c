// 功能：功能未能确认；可见对 rtw_btc_action_rf4ce_new_tdma 的调用。
// 名称：rtw_btc_ext_chip_new_tdma
// 地址：0x10feb8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ext_chip_new_tdma(int param_1)

{
  if (*(char *)(param_1 + 0x1f) == '\x01') {
    rtw_btc_action_rf4ce_new_tdma(param_1);
  }
  return;
}
