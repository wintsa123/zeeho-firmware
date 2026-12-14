// 功能：实现 rtw_hal_update_sta_mimo_type：设置、写入或发送数据；调用 rtw_get_sta_tx_nss、rtw_get_sta_rx_nss、warn_slowpath_null、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_update_sta_mimo_type
// 地址：0x9607a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_update_sta_mimo_type(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;

  iVar1 = rtw_get_sta_tx_nss();
  iVar2 = rtw_get_sta_rx_nss(param_1,param_2);
  if (iVar2 == 1 && iVar1 == 1) {
    *(undefined4 *)(param_2 + 0x2c) = 0;
  }
  else if (iVar1 == 1 && iVar2 == 2) {
    *(undefined4 *)(param_2 + 0x2c) = 1;
  }
  else {
    bVar3 = iVar1 == 2;
    if (iVar2 == 2 && bVar3) {
      *(undefined4 *)(param_2 + 0x2c) = 2;
    }
    else if (bVar3 && iVar2 == 3) {
      *(undefined4 *)(param_2 + 0x2c) = 3;
    }
    else {
      bVar4 = iVar2 == 4;
      if (bVar3 && bVar4) {
        *(undefined4 *)(param_2 + 0x2c) = 4;
      }
      else if (iVar2 == 3 && iVar1 == 3) {
        *(undefined4 *)(param_2 + 0x2c) = 5;
      }
      else if (bVar4 && iVar1 == 3) {
        *(undefined4 *)(param_2 + 0x2c) = 6;
      }
      else if (iVar1 == 4 && bVar4) {
        *(undefined4 *)(param_2 + 0x2c) = 7;
      }
      else {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x832);
      }
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: STA - MAC_ID:%d, Tx - %d SS, Rx - %d SS\n",&_LC2,&_LC2,
           *(undefined1 *)(param_2 + 0x20),iVar1,iVar2);
  }
  return;
}
