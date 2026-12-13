// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_hal_trx_mode
// 地址：0x90272
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_hal_trx_mode(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 0x44f0);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (*(byte *)(iVar5 + 0x60) < 0x10) {
        pcVar3 = (&_rf_type_to_rfpath_str)[*(byte *)(iVar5 + 0x60)];
      }
      else {
        pcVar3 = "UNKNOWN";
      }
      uVar1 = (uint)*(byte *)(iVar5 + 0x62);
      uVar2 = (uint)*(byte *)(iVar5 + 0x61);
      printk("%s%sRTW: trx_path_bmp:0x%02x(%s), NumTotalRFPath:%u, max_tx_cnt:%u\n",&_LC2,&_LC2,
             *(undefined1 *)(iVar5 + 0x5f),pcVar3,uVar2,uVar1);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: tx_nss:%u, rx_nss:%u\n",&_LC2,&_LC2,*(undefined1 *)(iVar5 + 99),
               *(undefined1 *)(iVar5 + 100),uVar2,uVar1);
      }
    }
  }
  else {
    if (*(byte *)(iVar5 + 0x60) < 0x10) {
      pcVar3 = (&_rf_type_to_rfpath_str)[*(byte *)(iVar5 + 0x60)];
    }
    else {
      pcVar3 = "UNKNOWN";
    }
    seq_printf(param_1,"trx_path_bmp:0x%02x(%s), NumTotalRFPath:%u, max_tx_cnt:%u\n",
               *(undefined1 *)(iVar5 + 0x5f),pcVar3,*(undefined1 *)(iVar5 + 0x61),
               *(undefined1 *)(iVar5 + 0x62));
    seq_printf(param_1,"tx_nss:%u, rx_nss:%u\n",*(undefined1 *)(iVar5 + 99),
               *(undefined1 *)(iVar5 + 100));
  }
  if (*(char *)(iVar5 + 99) != '\0') {
    iVar4 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: txpath_cap_num_%uss:%u\n",&_LC2,&_LC2,iVar4 + 1,
                 *(undefined1 *)(iVar5 + 0x65 + iVar4));
        }
      }
      else {
        seq_printf(param_1,"txpath_cap_num_%uss:%u\n",iVar4 + 1,
                   *(undefined1 *)(iVar5 + 0x65 + iVar4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(byte *)(iVar5 + 99));
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC2,&_LC2);
    }
  }
  else {
    seq_printf(param_1,&_LC25);
  }
  dump_hal_runtime_trx_mode(param_1,param_2);
  return;
}
