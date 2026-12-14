// 功能：实现 rtw_dump_drv_phy_cap：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: ======== DRV\'s configuration ====…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dump_drv_phy_cap
// 地址：0x1e940
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_drv_phy_cap(int param_1,int param_2)

{
  undefined *puVar1;

  if (param_1 == 0) {
    if (((rtw_drv_log_level != 0) &&
        (printk("%s%sRTW: \n ======== DRV\'s configuration ========\n",&_LC1,&_LC1),
        rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: [DRV CAP] STBC Capability : 0x%02x\n",&_LC1,&_LC1,
               *(undefined1 *)(param_2 + 0x2e7d)), rtw_drv_log_level != 0)) {
      puVar1 = &_LC623;
      if ((*(byte *)(param_2 + 0x2e7d) & 2) != 0) {
        puVar1 = &_LC622;
      }
      printk("%s%sRTW: [DRV CAP] VHT STBC Tx : %s\n",&_LC1,&_LC1,puVar1);
      if (rtw_drv_log_level != 0) {
        puVar1 = &_LC623;
        if ((*(byte *)(param_2 + 0x2e7d) & 1) != 0) {
          puVar1 = &_LC622;
        }
        printk("%s%sRTW: [DRV CAP] VHT STBC Rx : %s\n",&_LC1,&_LC1,puVar1);
        if (rtw_drv_log_level != 0) {
          puVar1 = &_LC623;
          if ((*(byte *)(param_2 + 0x2e7d) & 0x20) != 0) {
            puVar1 = &_LC622;
          }
          printk("%s%sRTW: [DRV CAP] HT STBC Tx : %s\n",&_LC1,&_LC1,puVar1);
          if (rtw_drv_log_level != 0) {
            puVar1 = &_LC623;
            if ((*(byte *)(param_2 + 0x2e7d) & 0x10) != 0) {
              puVar1 = &_LC622;
            }
            printk("%s%sRTW: [DRV CAP] HT STBC Rx : %s\n\n",&_LC1,&_LC1,puVar1);
            if ((rtw_drv_log_level != 0) &&
               (printk("%s%sRTW: [DRV CAP] LDPC Capability : 0x%02x\n",&_LC1,&_LC1,
                       *(undefined1 *)(param_2 + 0x2e7c)), rtw_drv_log_level != 0)) {
              puVar1 = &_LC623;
              if ((*(byte *)(param_2 + 0x2e7c) & 2) != 0) {
                puVar1 = &_LC622;
              }
              printk("%s%sRTW: [DRV CAP] VHT LDPC Tx : %s\n",&_LC1,&_LC1,puVar1);
              if (rtw_drv_log_level != 0) {
                puVar1 = &_LC623;
                if ((*(byte *)(param_2 + 0x2e7c) & 1) != 0) {
                  puVar1 = &_LC622;
                }
                printk("%s%sRTW: [DRV CAP] VHT LDPC Rx : %s\n",&_LC1,&_LC1,puVar1);
                if (rtw_drv_log_level != 0) {
                  puVar1 = &_LC623;
                  if ((*(byte *)(param_2 + 0x2e7c) & 0x20) != 0) {
                    puVar1 = &_LC622;
                  }
                  printk("%s%sRTW: [DRV CAP] HT LDPC Tx : %s\n",&_LC1,&_LC1,puVar1);
                  if (rtw_drv_log_level != 0) {
                    puVar1 = &_LC623;
                    if ((*(byte *)(param_2 + 0x2e7c) & 0x10) != 0) {
                      puVar1 = &_LC622;
                    }
                    printk("%s%sRTW: [DRV CAP] HT LDPC Rx : %s\n\n",&_LC1,&_LC1,puVar1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    seq_printf(param_1,"\n ======== DRV\'s configuration ========\n");
    seq_printf(param_1,"[DRV CAP] STBC Capability : 0x%02x\n",*(undefined1 *)(param_2 + 0x2e7d));
    puVar1 = &_LC622;
    if ((*(byte *)(param_2 + 0x2e7d) & 2) == 0) {
      puVar1 = &_LC623;
    }
    seq_printf(param_1,"[DRV CAP] VHT STBC Tx : %s\n",puVar1);
    puVar1 = &_LC622;
    if ((*(byte *)(param_2 + 0x2e7d) & 1) == 0) {
      puVar1 = &_LC623;
    }
    seq_printf(param_1,"[DRV CAP] VHT STBC Rx : %s\n",puVar1);
    puVar1 = &_LC622;
    if ((*(byte *)(param_2 + 0x2e7d) & 0x20) == 0) {
      puVar1 = &_LC623;
    }
    seq_printf(param_1,"[DRV CAP] HT STBC Tx : %s\n",puVar1);
    puVar1 = &_LC622;
    if ((*(byte *)(param_2 + 0x2e7d) & 0x10) == 0) {
      puVar1 = &_LC623;
    }
    seq_printf(param_1,"[DRV CAP] HT STBC Rx : %s\n\n",puVar1);
    seq_printf(param_1,"[DRV CAP] LDPC Capability : 0x%02x\n",*(undefined1 *)(param_2 + 0x2e7c));
    puVar1 = &_LC622;
    if ((*(byte *)(param_2 + 0x2e7c) & 2) == 0) {
      puVar1 = &_LC623;
    }
    seq_printf(param_1,"[DRV CAP] VHT LDPC Tx : %s\n",puVar1);
    puVar1 = &_LC622;
    if ((*(byte *)(param_2 + 0x2e7c) & 1) == 0) {
      puVar1 = &_LC623;
    }
    seq_printf(param_1,"[DRV CAP] VHT LDPC Rx : %s\n",puVar1);
    puVar1 = &_LC622;
    if ((*(byte *)(param_2 + 0x2e7c) & 0x20) == 0) {
      puVar1 = &_LC623;
    }
    seq_printf(param_1,"[DRV CAP] HT LDPC Tx : %s\n",puVar1);
    puVar1 = &_LC622;
    if ((*(byte *)(param_2 + 0x2e7c) & 0x10) == 0) {
      puVar1 = &_LC623;
    }
    seq_printf(param_1,"[DRV CAP] HT LDPC Rx : %s\n\n",puVar1);
  }
  return;
}
