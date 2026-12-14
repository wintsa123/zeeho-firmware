// 功能：实现 _dump_rf_path：输出日志或调试信息；调用 rtw_chip_rftype_to_hal_rftype、printk、seq_printf，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。
// 名称：_dump_rf_path
// 地址：0x9265c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dump_rf_path(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_2 + 0x4558);
  iVar5 = *(int *)(*(int *)(param_2 + 0x14) + 0x104);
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
        uVar1 = (uint)*(byte *)(iVar4 + 0x10411);
        printk("%s%sRTW: [RF_PATH] HALSPEC\'s rf_reg_trx_path_bmp:0x%02x, rf_reg_path_avail_num:%u, max_tx_cnt:%u\n"
               ,&_LC2,&_LC2,*(undefined1 *)(iVar4 + 0x10410),*(undefined1 *)(iVar4 + 0x1040f),uVar1)
        ;
        if ((rtw_drv_log_level != 0) &&
           (printk("%s%sRTW: [RF_PATH] PG\'s trx_path_bmp:0x%02x, max_tx_cnt:%u\n",&_LC2,&_LC2,
                   *(undefined1 *)(iVar4 + 0x78c),*(undefined1 *)(iVar4 + 0x78d),uVar1),
           rtw_drv_log_level != 0)) {
          uVar1 = (uint)*(byte *)(iVar5 + 0x2ede);
          printk("%s%sRTW: [RF_PATH] Registry\'s trx_path_bmp:0x%02x, tx_path_lmt:%u, rx_path_lmt:%u\n"
                 ,&_LC2,&_LC2,*(undefined1 *)(iVar5 + 0x2edc),*(undefined1 *)(iVar5 + 0x2edd),uVar1)
          ;
          if ((rtw_drv_log_level != 0) &&
             (printk("%s%sRTW: [RF_PATH] HALDATA\'s trx_path_bmp:0x%02x, max_tx_cnt:%u\n",&_LC2,
                     &_LC2,*(undefined1 *)(iVar4 + 0x339),*(undefined1 *)(iVar4 + 0x33c),uVar1),
             rtw_drv_log_level != 0)) {
            if (*(byte *)(iVar4 + 0x33a) < 0x10) {
              pcVar3 = (&_rf_type_to_rfpath_str)[*(byte *)(iVar4 + 0x33a)];
            }
            else {
              pcVar3 = "UNKNOWN";
            }
            printk("%s%sRTW: [RF_PATH] HALDATA\'s rf_type:%s, NumTotalRFPath:%d\n",&_LC2,&_LC2,
                   pcVar3,*(undefined1 *)(iVar4 + 0x33b),uVar1);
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
               ,*(undefined1 *)(iVar4 + 0x10410),*(undefined1 *)(iVar4 + 0x1040f),
               *(undefined1 *)(iVar4 + 0x10411));
    seq_printf(param_1,"[RF_PATH] PG\'s trx_path_bmp:0x%02x, max_tx_cnt:%u\n",
               *(undefined1 *)(iVar4 + 0x78c),*(undefined1 *)(iVar4 + 0x78d));
    uVar1 = (uint)*(byte *)(iVar5 + 0x2ede);
    seq_printf(param_1,"[RF_PATH] Registry\'s trx_path_bmp:0x%02x, tx_path_lmt:%u, rx_path_lmt:%u\n"
               ,*(undefined1 *)(iVar5 + 0x2edc),*(undefined1 *)(iVar5 + 0x2edd),uVar1);
    seq_printf(param_1,"[RF_PATH] HALDATA\'s trx_path_bmp:0x%02x, max_tx_cnt:%u\n",
               *(undefined1 *)(iVar4 + 0x339),*(undefined1 *)(iVar4 + 0x33c));
    if (*(byte *)(iVar4 + 0x33a) < 0x10) {
      pcVar3 = (&_rf_type_to_rfpath_str)[*(byte *)(iVar4 + 0x33a)];
    }
    else {
      pcVar3 = "UNKNOWN";
    }
    seq_printf(param_1,"[RF_PATH] HALDATA\'s rf_type:%s, NumTotalRFPath:%d\n",pcVar3,
               *(undefined1 *)(iVar4 + 0x33b),uVar1);
  }
  return;
}
