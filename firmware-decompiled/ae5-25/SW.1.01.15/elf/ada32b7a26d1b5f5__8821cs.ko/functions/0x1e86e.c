// 功能：实现 rtw_dump_dft_phy_cap：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: [DFT CAP] VHT STBC Tx : %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dump_dft_phy_cap
// 地址：0x1e86e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_dft_phy_cap(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      puVar1 = &_LC604;
      if ((*(byte *)(param_2 + 0x5bf) & 2) != 0) {
        puVar1 = &_LC603;
      }
      printk("%s%sRTW: [DFT CAP] VHT STBC Tx : %s\n",&_LC1,&_LC1,puVar1,param_4);
      if (rtw_drv_log_level != 0) {
        puVar1 = &_LC604;
        if ((*(byte *)(param_2 + 0x5bf) & 1) != 0) {
          puVar1 = &_LC603;
        }
        printk("%s%sRTW: [DFT CAP] VHT STBC Rx : %s\n",&_LC1,&_LC1,puVar1);
        if (rtw_drv_log_level != 0) {
          puVar1 = &_LC604;
          if ((*(byte *)(param_2 + 0x587) & 2) != 0) {
            puVar1 = &_LC603;
          }
          printk("%s%sRTW: [DFT CAP] HT STBC Tx : %s\n",&_LC1,&_LC1,puVar1);
          if (rtw_drv_log_level != 0) {
            puVar1 = &_LC604;
            if ((*(byte *)(param_2 + 0x587) & 1) != 0) {
              puVar1 = &_LC603;
            }
            printk("%s%sRTW: [DFT CAP] HT STBC Rx : %s\n\n",&_LC1,&_LC1,puVar1);
            if (rtw_drv_log_level != 0) {
              puVar1 = &_LC604;
              if ((*(byte *)(param_2 + 0x5be) & 2) != 0) {
                puVar1 = &_LC603;
              }
              printk("%s%sRTW: [DFT CAP] VHT LDPC Tx : %s\n",&_LC1,&_LC1,puVar1);
              if (rtw_drv_log_level != 0) {
                puVar1 = &_LC604;
                if ((*(byte *)(param_2 + 0x5be) & 1) != 0) {
                  puVar1 = &_LC603;
                }
                printk("%s%sRTW: [DFT CAP] VHT LDPC Rx : %s\n",&_LC1,&_LC1,puVar1);
                if (rtw_drv_log_level != 0) {
                  puVar1 = &_LC604;
                  if ((*(byte *)(param_2 + 0x586) & 2) != 0) {
                    puVar1 = &_LC603;
                  }
                  printk("%s%sRTW: [DFT CAP] HT LDPC Tx : %s\n",&_LC1,&_LC1,puVar1);
                  if (rtw_drv_log_level != 0) {
                    puVar1 = &_LC604;
                    if ((*(byte *)(param_2 + 0x586) & 1) != 0) {
                      puVar1 = &_LC603;
                    }
                    printk("%s%sRTW: [DFT CAP] HT LDPC Rx : %s\n\n",&_LC1,&_LC1,puVar1);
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
    puVar1 = &_LC603;
    if ((*(byte *)(param_2 + 0x5bf) & 2) == 0) {
      puVar1 = &_LC604;
    }
    seq_printf(param_1,"[DFT CAP] VHT STBC Tx : %s\n",puVar1);
    puVar1 = &_LC603;
    if ((*(byte *)(param_2 + 0x5bf) & 1) == 0) {
      puVar1 = &_LC604;
    }
    seq_printf(param_1,"[DFT CAP] VHT STBC Rx : %s\n",puVar1);
    puVar1 = &_LC603;
    if ((*(byte *)(param_2 + 0x587) & 2) == 0) {
      puVar1 = &_LC604;
    }
    seq_printf(param_1,"[DFT CAP] HT STBC Tx : %s\n",puVar1);
    puVar1 = &_LC603;
    if ((*(byte *)(param_2 + 0x587) & 1) == 0) {
      puVar1 = &_LC604;
    }
    seq_printf(param_1,"[DFT CAP] HT STBC Rx : %s\n\n",puVar1);
    puVar1 = &_LC603;
    if ((*(byte *)(param_2 + 0x5be) & 2) == 0) {
      puVar1 = &_LC604;
    }
    seq_printf(param_1,"[DFT CAP] VHT LDPC Tx : %s\n",puVar1);
    puVar1 = &_LC603;
    if ((*(byte *)(param_2 + 0x5be) & 1) == 0) {
      puVar1 = &_LC604;
    }
    seq_printf(param_1,"[DFT CAP] VHT LDPC Rx : %s\n",puVar1);
    puVar1 = &_LC603;
    if ((*(byte *)(param_2 + 0x586) & 2) == 0) {
      puVar1 = &_LC604;
    }
    seq_printf(param_1,"[DFT CAP] HT LDPC Tx : %s\n",puVar1);
    puVar1 = &_LC603;
    if ((*(byte *)(param_2 + 0x586) & 1) == 0) {
      puVar1 = &_LC604;
    }
    seq_printf(param_1,"[DFT CAP] HT LDPC Rx : %s\n\n",puVar1);
  }
  return;
}
