// 功能：功能未能确认；可见对 rtw_get_offset_by_chbw、printk 的调用。
// 名称：rtw_sync_chbw
// 地址：0x25430
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sync_chbw(byte *param_1,byte *param_2,char *param_3,byte *param_4,byte *param_5,
                  char *param_6)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;

  bVar1 = *param_4;
  *param_1 = bVar1;
  bVar2 = *param_2;
  bVar3 = bVar1 == 0xe;
  if (bVar1 < 0xf) {
    bVar3 = bVar2 == 2;
  }
  if (bVar3) {
    *param_2 = 1;
  }
  else if (bVar2 != 1) {
    if (bVar2 == 2) {
      if ((byte)(*param_5 - 1) < 2) {
        *param_3 = *param_6;
      }
      else if (*param_5 == 0) {
        rtw_get_offset_by_chbw(bVar1,2,param_3);
      }
      if (*param_3 == '\0') {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s req 80MHz BW without offset, down to 20MHz\n",&_LC2,&_LC2,
                 "rtw_sync_chbw");
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ieee80211.c",0x8c6);
        *param_2 = 0;
        return;
      }
    }
    else if (bVar2 == 0) {
      *param_3 = '\0';
    }
    else {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s req unsupported BW:%u\n",&_LC2,&_LC2,"rtw_sync_chbw",bVar2);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ieee80211.c",0x8db);
    }
    goto LAB_00025540;
  }
  if ((byte)(*param_5 - 1) < 2) {
    *param_3 = *param_6;
  }
  else if (*param_5 == 0) {
    rtw_get_offset_by_chbw(*param_1,1,param_3);
  }
  if (*param_3 == '\0') {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s req 40MHz BW without offset, down to 20MHz\n",&_LC2,&_LC2,
             "rtw_sync_chbw");
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ieee80211.c",0x8d2);
    *param_2 = 0;
    return;
  }
LAB_00025540:
  if (*param_5 < *param_2) {
    *param_5 = *param_2;
    *param_6 = *param_3;
  }
  return;
}
