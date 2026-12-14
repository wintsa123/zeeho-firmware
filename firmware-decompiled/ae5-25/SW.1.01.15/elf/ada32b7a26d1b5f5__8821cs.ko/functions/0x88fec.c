// 功能：实现 proc_get_btc_reduce_wl_txpwr：查询、读取或获取所需数据；调用 rtw_btcoex_get_reduce_wl_txpwr、printk、seq_printf，使用字符串 "%s%sRTW: BTC reduce WL TxPwr = %d dB "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_btc_reduce_wl_txpwr
// 地址：0x88fec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_btc_reduce_wl_txpwr(int param_1)

{
  undefined4 uVar1;

  uVar1 = rtw_btcoex_get_reduce_wl_txpwr(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480));
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: BTC reduce WL TxPwr = %d dB\n",&_LC1,&_LC1,uVar1);
    }
  }
  else {
    seq_printf(param_1,"BTC reduce WL TxPwr = %d dB\n",uVar1);
  }
  return 0;
}
