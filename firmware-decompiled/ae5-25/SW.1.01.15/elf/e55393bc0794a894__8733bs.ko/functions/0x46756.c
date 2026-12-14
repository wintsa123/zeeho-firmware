// 功能：实现 rtw_restrict_trx_path_bmp_by_rftype：处理相关业务逻辑；调用 rtw_restrict_trx_path_bmp_by_trx_num_lmt，根据条件分支处理。
// 名称：rtw_restrict_trx_path_bmp_by_rftype
// 地址：0x46756
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_restrict_trx_path_bmp_by_rftype
               (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;

  if (param_2 < 0x10) {
    uVar1 = _rf_type_to_rf_tx_cnt[param_2];
    uVar2 = _rf_type_to_rf_rx_cnt[param_2];
  }
  else {
    uVar1 = 0;
    uVar2 = uVar1;
  }
  rtw_restrict_trx_path_bmp_by_trx_num_lmt(param_1,uVar1,uVar2,param_3,param_4);
  return;
}
