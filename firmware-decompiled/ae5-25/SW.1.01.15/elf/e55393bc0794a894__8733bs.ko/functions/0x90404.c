// 功能：实现 _dump_rf_path：输出日志或调试信息；调用 rtw_chip_rftype_to_hal_rftype、printk、seq_printf，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。
// 名称：_dump_rf_path
// 地址：0x90404
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dump_rf_path(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_2 + 0x44f0);
  iVar5 = *(int *)(*(int *)(param_2 + 0x14) + 0xf8);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      uVar1 = rtw_chip_rftype_to_hal_rftype(param_2,0);
      if (uVar1 < 0x10) {
        iVar2 = rtw_chip_rftype_to_hal_rftype(param_2,0);
        pcVar3 = (&_rf_type_to_rfpath_str)[iVar2];
      }
      else {
        pcVar3 = "UNKNOWN";
      }
      printk("%s%sRTW: [RF_PATH] ver_id.RF_TYPE:%s\n",&_LC2,&_LC2,pcVar3);
      if (rtw_drv_log_level != 0) {
        uVar1 = (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar4 + 1];
        printk("%s%sRTW: [RF_PATH] HALSPEC\'s rf_reg_trx_path_bmp:0x%02x, rf_reg_path_avail_num:%u, max_tx_cnt:%u\n"
               ,&_LC2,&_LC2,rtw_dm_ra_mask_wk_cmd[iVar4],*(undefined1 *)(iVar4 + 0x123e7),uVar1);
        if ((rtw_drv_log_level != 0) &&
           (printk("%s%sRTW: [RF_PATH] PG\'s trx_path_bmp:0x%02x, max_tx_cnt:%u\n",&_LC2,&_LC2,
                   *(undefined1 *)(iVar4 + 0x4b0),*(undefined1 *)(iVar4 + 0x4b1),uVar1),
           rtw_drv_log_level != 0)) {
          uVar1 = (uint)*(byte *)(iVar5 + 0x2e85);
          printk("%s%sRTW: [RF_PATH] Registry\'s trx_path_bmp:0x%02x, tx_path_lmt:%u, rx_path_lmt:%u\n"
                 ,&_LC2,&_LC2,*(undefined1 *)(iVar5 + 0x2e83),*(undefined1 *)(iVar5 + 0x2e84),uVar1)
          ;
          if ((rtw_drv_log_level != 0) &&
             (printk("%s%sRTW: [RF_PATH] HALDATA\'s trx_path_bmp:0x%02x, max_tx_cnt:%u\n",&_LC2,
                     &_LC2,*(undefined1 *)(iVar4 + 0x5f),*(undefined1 *)(iVar4 + 0x62),uVar1),
             rtw_drv_log_level != 0)) {
            if (*(byte *)(iVar4 + 0x60) < 0x10) {
              pcVar3 = (&_rf_type_to_rfpath_str)[*(byte *)(iVar4 + 0x60)];
            }
            else {
              pcVar3 = "UNKNOWN";
            }
            printk("%s%sRTW: [RF_PATH] HALDATA\'s rf_type:%s, NumTotalRFPath:%d\n",&_LC2,&_LC2,
                   pcVar3,*(undefined1 *)(iVar4 + 0x61),uVar1);
          }
        }
      }
    }
  }
  else {
    uVar1 = rtw_chip_rftype_to_hal_rftype(param_2,0);
    if (uVar1 < 0x10) {
      iVar2 = rtw_chip_rftype_to_hal_rftype(param_2,0);
      pcVar3 = (&_rf_type_to_rfpath_str)[iVar2];
    }
    else {
      pcVar3 = "UNKNOWN";
    }
    seq_printf(param_1,"[RF_PATH] ver_id.RF_TYPE:%s\n",pcVar3);
    seq_printf(param_1,
               "[RF_PATH] HALSPEC\'s rf_reg_trx_path_bmp:0x%02x, rf_reg_path_avail_num:%u, max_tx_cnt:%u\n"
               ,rtw_dm_ra_mask_wk_cmd[iVar4],*(undefined1 *)(iVar4 + 0x123e7),
               rtw_dm_ra_mask_wk_cmd[iVar4 + 1]);
    seq_printf(param_1,"[RF_PATH] PG\'s trx_path_bmp:0x%02x, max_tx_cnt:%u\n",
               *(undefined1 *)(iVar4 + 0x4b0),*(undefined1 *)(iVar4 + 0x4b1));
    uVar1 = (uint)*(byte *)(iVar5 + 0x2e85);
    seq_printf(param_1,"[RF_PATH] Registry\'s trx_path_bmp:0x%02x, tx_path_lmt:%u, rx_path_lmt:%u\n"
               ,*(undefined1 *)(iVar5 + 0x2e83),*(undefined1 *)(iVar5 + 0x2e84),uVar1);
    seq_printf(param_1,"[RF_PATH] HALDATA\'s trx_path_bmp:0x%02x, max_tx_cnt:%u\n",
               *(undefined1 *)(iVar4 + 0x5f),*(undefined1 *)(iVar4 + 0x62));
    if (*(byte *)(iVar4 + 0x60) < 0x10) {
      pcVar3 = (&_rf_type_to_rfpath_str)[*(byte *)(iVar4 + 0x60)];
    }
    else {
      pcVar3 = "UNKNOWN";
    }
    seq_printf(param_1,"[RF_PATH] HALDATA\'s rf_type:%s, NumTotalRFPath:%d\n",pcVar3,
               *(undefined1 *)(iVar4 + 0x61),uVar1);
  }
  return;
}
