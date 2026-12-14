// 功能：实现 dump_hal_trx_mode：输出日志或调试信息；调用 printk、seq_printf、dump_hal_runtime_trx_mode，使用字符串 "UNKNOWN"，根据条件分支处理，包含循环遍历。
// 名称：dump_hal_trx_mode
// 地址：0x924ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_hal_trx_mode(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 0x4558);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (*(byte *)(iVar5 + 0x33a) < 0x10) {
        pcVar3 = (&_rf_type_to_rfpath_str)[*(byte *)(iVar5 + 0x33a)];
      }
      else {
        pcVar3 = "UNKNOWN";
      }
      uVar1 = (uint)*(byte *)(iVar5 + 0x33c);
      uVar2 = (uint)*(byte *)(iVar5 + 0x33b);
      printk("%s%sRTW: trx_path_bmp:0x%02x(%s), NumTotalRFPath:%u, max_tx_cnt:%u\n",&_LC2,&_LC2,
             *(undefined1 *)(iVar5 + 0x339),pcVar3,uVar2,uVar1);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: tx_nss:%u, rx_nss:%u\n",&_LC2,&_LC2,*(undefined1 *)(iVar5 + 0x33d),
               *(undefined1 *)(iVar5 + 0x33e),uVar2,uVar1);
      }
    }
  }
  else {
    if (*(byte *)(iVar5 + 0x33a) < 0x10) {
      pcVar3 = (&_rf_type_to_rfpath_str)[*(byte *)(iVar5 + 0x33a)];
    }
    else {
      pcVar3 = "UNKNOWN";
    }
    seq_printf(param_1,"trx_path_bmp:0x%02x(%s), NumTotalRFPath:%u, max_tx_cnt:%u\n",
               *(undefined1 *)(iVar5 + 0x339),pcVar3,*(undefined1 *)(iVar5 + 0x33b),
               *(undefined1 *)(iVar5 + 0x33c));
    seq_printf(param_1,"tx_nss:%u, rx_nss:%u\n",*(undefined1 *)(iVar5 + 0x33d),
               *(undefined1 *)(iVar5 + 0x33e));
  }
  if (*(char *)(iVar5 + 0x33d) != '\0') {
    iVar4 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: txpath_cap_num_%uss:%u\n",&_LC2,&_LC2,iVar4 + 1,
                 *(undefined1 *)(iVar5 + 0x33f + iVar4));
        }
      }
      else {
        seq_printf(param_1,"txpath_cap_num_%uss:%u\n",iVar4 + 1,
                   *(undefined1 *)(iVar5 + 0x33f + iVar4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(byte *)(iVar5 + 0x33d));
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
